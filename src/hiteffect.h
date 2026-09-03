#pragma once
namespace SHE
{

void RegisterEvent();

struct BlurEffectFunctions
{
    static void ApplyHitBlur(const RE::Actor* a_target, RE::Actor* a_aggressor, const RE::TESObjectWEAP* a_weapon,
                             bool isPowerAttacking = false, bool isBashing = false);
    static void ApplyImageSpace(RE::TESImageSpaceModifier* a_imod, float a_strength, RE::NiAVObject* a_target);
    static void ModifyImodByWeapon(const RE::TESObjectWEAP* a_weapon);
    static float GetWeaponStrengthModifier(const RE::TESObjectWEAP* a_weapon, bool isPowerAttacking);
    static bool ShouldDebug();
};

struct HitListener : REX::TSingleton<HitListener>, RE::BSTEventSink<RE::TESHitEvent>
{
    void RegisterForHit();
    RE::BSEventNotifyControl ProcessEvent(const RE::TESHitEvent* a_event,
                                          RE::BSTEventSource<RE::TESHitEvent>* a_eventSource) override;
    static void OnMeleeHit(RE::Actor* hit_causer, const RE::Actor* hit_target);
};
} // namespace SHE