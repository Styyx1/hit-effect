//
// Created by styyx on 22/02/2026.
//

#include "hiteffect.h"
#include "formloader.h"

void Hooks::BlurEffectFunctions::ApplyHitBlur(const RE::Actor* a_target, RE::Actor* a_aggressor, const RE::TESObjectWEAP* a_weapon, bool isPowerAttacking, bool isBashing)
{
    RE::TESImageSpaceModifier* const &imod = hiteffects::FormLoader::blur_effect;


    float mag = 1.0f;
    if (!isBashing)
    {
        mag = GetWeaponStrengthModifier(a_weapon, isPowerAttacking);
        ModifyImodByWeapon(a_weapon);
    }
    else
    {
        if (ShouldDebug())
        {
            REX::INFO("Is power attacking is: {}", isPowerAttacking);
        }
        mag = Config::Settings::shield_bash_hit_mult.GetValue() * (isPowerAttacking ? Config::Settings::power_attack_mult.GetValue() : 1.0f);
        hiteffects::FormLoader::blur_effect->data.duration = Config::Settings::fist_hit_duration.GetValue();
    }

    if (a_target == nullptr)
    {
        if (a_aggressor->IsPlayerRef())
        {
            ApplyImageSpace(imod, mag * Config::Settings::on_object_hit_mult.GetValue(), a_aggressor->As<RE::NiAVObject>());
            if (ShouldDebug())
            {
                REX::INFO("applied imod with {:.4f} strength", mag * Config::Settings::on_object_hit_mult.GetValue());
            }
        }
        return;
    }

    if (a_target->Is(RE::FormType::ActorCharacter) && !a_target->IsPlayerRef())
    {
        if (a_aggressor->IsPlayerRef())
        {
            ApplyImageSpace(imod, mag, a_aggressor->As<RE::NiAVObject>());
            if (ShouldDebug())
            {
                REX::INFO("applied imod with {:.4f} strength", mag);
            }
        }
        return;
    }
    if (a_target->IsPlayerRef())
    {
        ApplyImageSpace(imod, mag * Config::Settings::on_player_hit_mult.GetValue(), a_aggressor->As<RE::NiAVObject>());
        if (ShouldDebug())
        {
            REX::INFO("applied imod with {:.4f} strength", mag *  Config::Settings::on_player_hit_mult.GetValue());
        }
        return;
    }
}

void Hooks::BlurEffectFunctions::ApplyImageSpace(RE::TESImageSpaceModifier* a_imod, const float a_strength,
    RE::NiAVObject* a_target)
{
    if (!a_imod)
        return;
    RE::ImageSpaceModifierInstanceForm::Trigger(a_imod, a_strength, a_target);
}

void Hooks::BlurEffectFunctions::ModifyImodByWeapon(const RE::TESObjectWEAP* a_weapon)
{
    using ty = RE::WEAPON_TYPE;
    using fo = hiteffects::FormLoader;
    using set = Config::Settings;

    if (!a_weapon)
    {
        fo::blur_effect->data.duration = set::fist_hit_duration.GetValue();
        return;
    }

    switch (a_weapon->GetWeaponType())
    {
    case ty::kHandToHandMelee:
        fo::blur_effect->data.duration = set::fist_hit_duration.GetValue();
        break;
    case ty::kOneHandDagger:
        fo::blur_effect->data.duration = set::dagger_hit_duration.GetValue();
        break;
    case ty::kOneHandAxe:
        fo::blur_effect->data.duration = set::axe_hit_duration.GetValue();
        break;
    case ty::kOneHandMace:
        fo::blur_effect->data.duration = set::mace_hit_duration.GetValue();
        break;
    case ty::kOneHandSword:
        fo::blur_effect->data.duration = set::sword_hit_duration.GetValue();
        break;
    case ty::kTwoHandSword:
        fo::blur_effect->data.duration = set::greatsword_hit_duration.GetValue();
        break;
    case ty::kTwoHandAxe:
        if (a_weapon->HasKeyword(hiteffects::FormLoader::warhammer_keyword))
        {
            fo::blur_effect->data.duration = set::warhammer_hit_duration.GetValue();
            break;
        }
        fo::blur_effect->data.duration = set::greataxe_hit_duration.GetValue();
        break;
    default:
        fo::blur_effect->data.duration = 1.0f;
        break;
    }
    if (ShouldDebug())
    {
        REX::INFO("weapon type is: {}", MiscUtil::WeaponTypeToString(a_weapon->GetWeaponType()));
    }
}

float Hooks::BlurEffectFunctions::GetWeaponStrengthModifier(const RE::TESObjectWEAP* a_weapon, bool isPowerAttacking)
{
    using ty = RE::WEAPON_TYPE;
    using set = Config::Settings;

    const auto power_modifier = Config::Settings::power_attack_mult.GetValue();
    const float modi = isPowerAttacking ? power_modifier : 1.0f;

    if (!a_weapon || a_weapon->IsHandToHandMelee())
        return set::fist_hit_mult.GetValue() * modi;

    switch (a_weapon->GetWeaponType())
    {
    case ty::kHandToHandMelee:
        return set::fist_hit_mult.GetValue() * modi;
    case ty::kOneHandDagger:
        return set::dagger_hit_mult.GetValue() * modi;
    case ty::kOneHandAxe:
        return set::axe_hit_mult.GetValue() * modi;
    case ty::kOneHandMace:
        return set::mace_hit_mult.GetValue() * modi;
    case ty::kOneHandSword:
        return set::sword_hit_mult.GetValue() * modi;
    case ty::kTwoHandSword:
        return set::greatsword_hit_mult.GetValue() * modi;
    case ty::kTwoHandAxe:
        if (a_weapon->HasKeyword(hiteffects::FormLoader::warhammer_keyword))
        {
            return set::warhammer_hit_mult.GetValue() * modi;
        }
        return set::greataxe_hit_mult.GetValue() * modi;
    default: return 1.0f * modi;
    }
}

bool Hooks::BlurEffectFunctions::ShouldDebug()
{
    return Config::Settings::print_debug.GetValue();
}

void Hooks::HitListener::RegisterForHit()
{
    if (RE::ScriptEventSourceHolder* eventHolder = RE::ScriptEventSourceHolder::GetSingleton(); eventHolder)
    {
        eventHolder->AddEventSink(this);
        REX::INFO("Registered for {}", typeid(RE::TESHitEvent).name());
    }

}

RE::BSEventNotifyControl Hooks::HitListener::ProcessEvent(const RE::TESHitEvent* a_event,
    RE::BSTEventSource<RE::TESHitEvent>*)
{
    if (!a_event)
        return RE::BSEventNotifyControl::kContinue;

    if (!a_event->cause)
        return RE::BSEventNotifyControl::kContinue;

    if (a_event->projectile)
    {
        return RE::BSEventNotifyControl::kContinue;
    }
    const auto aggressor = a_event->cause->As<RE::Actor>();
    if (!aggressor)
        return RE::BSEventNotifyControl::kContinue;


    OnMeleeHit(aggressor, a_event->target ? a_event->target->As<RE::Actor>() : nullptr);

    return RE::BSEventNotifyControl::kContinue;
}

void Hooks::HitListener::OnMeleeHit(RE::Actor* hit_causer, const RE::Actor* hit_target)
{
    if (BlurEffectFunctions::ShouldDebug())
    {
        const auto agg_name = hit_causer ? hit_causer->GetName() : "null";
        const auto targ_name = hit_target ? hit_target->GetName() : "null";

        REX::INFO("======================NEW HIT EVENT HAPPENED======================");
        REX::INFO("aggressor is: {}, target is: {}",agg_name, targ_name);
    }

    const auto weapon = ActorUtil::getWieldingWeapon(hit_causer);
    if (weapon ? weapon->IsRanged() : false)
    {
        return;
    }

    if (!hit_causer)
    {
        return;
    }
    const auto leftH = hit_causer->GetEquippedObject(true);
    const RE::TESObjectARMO* has_shield = !leftH ? nullptr : leftH->As<RE::TESObjectARMO>();
    if (has_shield && BlurEffectFunctions::ShouldDebug())
    {
        REX::INFO("leftH is: {}", has_shield->GetName());
    }
    BlurEffectFunctions::ApplyHitBlur(hit_target, hit_causer, weapon, ActorUtil::IsPowerAttacking(hit_causer), ActorUtil::IsBashing(hit_causer) && has_shield);
}
