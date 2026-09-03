#include "sksemenu.h"

#include "API/SKSEMenuFramework.h"
#include "config.h"
#include "menu-defines.h"
#include "st-ui.h"


void SHE::SKSEMENU::RegisterHitEffects()
{

    if (!SKSEMenuFramework::IsInstalled())
    {
        return;
    }
    SKSEMenuFramework::SetSection(MENU::TIT::MOD_NAME);
    SKSEMenuFramework::AddSectionItem(MENU::TIT::MOD_NAME, RenderSKSEMenu);
    RegisterOpenClose();
}
void SHE::SKSEMENU::OnOpen()
{
    MENU::FUN::LoadFromConfig();
}
void SHE::SKSEMENU::OnClose()
{
    CONF::UpdateConfig(true);
}

static void __stdcall MenuEventListener(SKSEMenuFramework::Model::EventType eventType)
{
    switch (eventType)
    {
        case SKSEMenuFramework::Model::kOpenMenu:
            SHE::SKSEMENU::OnOpen();
            break;
        case SKSEMenuFramework::Model::kCloseMenu:
            SHE::SKSEMENU::OnClose();
            break;
        default:
            break;
    }
}

void DrawWeapon(const char* label, float& value, auto& config, const char* help)
{
    SKSEMenuUtil::SetSliderFloat(label, value, config, 0.0f, 10.0f, help);
}

void SHE::SKSEMENU::RegisterOpenClose()
{
    static SKSEMenuFramework::Model::Event event(MenuEventListener, 1.0f);
}
void SHE::SKSEMENU::DrawBlur()
{
    using namespace MENU;
    using ux = SKSEMenuUtil;
    ux::GreenTitleText("Hit Blur Effect");
    DrawWeapon(LAB::power_attack_mult, VAR::power_attack_mult, CONF::power_attack_mult, HEL::power_attack_mult);
    DrawWeapon(LAB::on_player_hit_mult, VAR::on_player_hit_mult, CONF::on_player_hit_mult, HEL::on_player_hit_mult);
    DrawWeapon(LAB::on_object_hit_mult, VAR::on_object_hit_mult, CONF::on_object_hit_mult, HEL::on_object_hit_mult);

    BeginColumns("WeaponColumns", 2, ImGuiOldColumnFlags_NoBorder);

    ux::GreenTitleText("Fists");
    DrawWeapon(LAB::fist_hit_mult, VAR::fist_hit_mult, CONF::fist_hit_mult, HEL::fist_hit_mult);
    DrawWeapon(LAB::fist_hit_duration, VAR::fist_hit_duration, CONF::fist_hit_duration, HEL::fist_hit_duration);
    ux::GreenTitleText("Axes");
    DrawWeapon(LAB::axe_hit_mult, VAR::axe_hit_mult, CONF::axe_hit_mult, HEL::axe_hit_mult);
    DrawWeapon(LAB::axe_hit_duration, VAR::axe_hit_duration, CONF::axe_hit_duration, HEL::axe_hit_duration);
    ux::GreenTitleText("Maces");
    DrawWeapon(LAB::mace_hit_mult, VAR::mace_hit_mult, CONF::mace_hit_mult, HEL::mace_hit_mult);
    DrawWeapon(LAB::mace_hit_duration, VAR::mace_hit_duration, CONF::mace_hit_duration, HEL::mace_hit_duration);
    ux::GreenTitleText("Swords");
    DrawWeapon(LAB::sword_hit_mult, VAR::sword_hit_mult, CONF::sword_hit_mult, HEL::sword_hit_mult);
    DrawWeapon(LAB::sword_hit_duration, VAR::sword_hit_duration, CONF::sword_hit_duration, HEL::sword_hit_duration);
    ux::GreenTitleText("Shields");
    DrawWeapon(LAB::shield_bash_hit_mult, VAR::shield_bash_hit_mult, CONF::shield_bash_hit_mult,
               HEL::shield_bash_hit_mult);
    DrawWeapon(LAB::shield_bash_hit_duration, VAR::shield_bash_hit_duration, CONF::shield_bash_hit_duration,
               HEL::shield_bash_hit_duration);

    NextColumn();

    ux::GreenTitleText("Daggers");
    DrawWeapon(LAB::dagger_hit_mult, VAR::dagger_hit_mult, CONF::dagger_hit_mult, HEL::dagger_hit_mult);
    DrawWeapon(LAB::dagger_hit_duration, VAR::dagger_hit_duration, CONF::dagger_hit_duration, HEL::dagger_hit_duration);
    ux::GreenTitleText("Greatswords");
    DrawWeapon(LAB::greatsword_hit_mult, VAR::greatsword_hit_mult, CONF::greatsword_hit_mult, HEL::greatsword_hit_mult);
    DrawWeapon(LAB::greatsword_hit_duration, VAR::greatsword_hit_duration, CONF::greatsword_hit_duration,
               HEL::greatsword_hit_duration);
    ux::GreenTitleText("Greataxe");
    DrawWeapon(LAB::greataxe_hit_mult, VAR::greataxe_hit_mult, CONF::greataxe_hit_mult, HEL::greataxe_hit_mult);
    DrawWeapon(LAB::greataxe_hit_duration, VAR::greataxe_hit_duration, CONF::greataxe_hit_duration,
               HEL::greataxe_hit_duration);
    ux::GreenTitleText("Warhammers");
    DrawWeapon(LAB::warhammer_hit_mult, VAR::warhammer_hit_mult, CONF::warhammer_hit_mult, HEL::warhammer_hit_mult);
    DrawWeapon(LAB::warhammer_hit_duration, VAR::warhammer_hit_duration, CONF::warhammer_hit_duration,
               HEL::warhammer_hit_duration);

    EndColumns();
}
void SHE::SKSEMENU::DrawSystem()
{
    if (Button("Restore Default Settings"))
    {
        MENU::FUN::ResetDefaults();
    }
}
void __stdcall SHE::SKSEMENU::RenderSKSEMenu()
{

    if (CollapsingHeader(MENU::TIT::SEC_BLUR, ImGuiTreeNodeFlags_DefaultOpen))
    {
        DrawBlur();
    }
    if (CollapsingHeader(MENU::TIT::SEC_SYS, ImGuiTreeNodeFlags_DefaultOpen))
    {
        DrawSystem();
    }
}
