#include "fuimenu.h"

#include "API/FUCK_API.h"
#include "config.h"
#include "imgui.h"
#include "menu/menu-defines.h"
#include "st-fui.h"

namespace SHE
{


void FMENU::RegisterFMenu()
{
    if (FUCK::Connect("styyx-hit-effect", 1))
    {
        FUCK::RegisterTool(&g_hitEffectTool);
    }
}
void FMENU::HitEffectTool::Draw()
{

    if (FUCK::CollapsingHeader(MENU::TIT::SEC_BLUR, ImGuiTreeNodeFlags_DefaultOpen))
    {
        DrawBlur();
    }
    if (FUCK::CollapsingHeader(MENU::TIT::SEC_SYS, ImGuiTreeNodeFlags_DefaultOpen))
    {
        DrawSystem();
    }
}
void FMENU::HitEffectTool::OnOpen()
{
    MENU::FUN::LoadFromConfig();
}
void FMENU::HitEffectTool::OnClose()
{
    CONF::UpdateConfig(true);
}

void DrawWeapon(const char* label, float& value, auto& config, const char* help)
{
    FUCKUtil::SliderFloat(label, value, config, 0.0f, 10.0f, help);
}

void FMENU::HitEffectTool::DrawBlur()
{

    using namespace MENU;
    using ux = FUCKUtil;
    ux::GreenTitleText("Hit Blur Effect");
    DrawWeapon(LAB::power_attack_mult, VAR::power_attack_mult, CONF::power_attack_mult, HEL::power_attack_mult);
    DrawWeapon(LAB::on_player_hit_mult, VAR::on_player_hit_mult, CONF::on_player_hit_mult, HEL::on_player_hit_mult);
    DrawWeapon(LAB::on_object_hit_mult, VAR::on_object_hit_mult, CONF::on_object_hit_mult, HEL::on_object_hit_mult);

    FUCK::Columns(2, "WeaponColumns", false);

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

    FUCK::NextColumn();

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
    FUCK::Columns();
}
void FMENU::HitEffectTool::DrawSystem() {
    if (FUCK::Button("Restore Default Settings"))
    {
        MENU::FUN::ResetDefaults();
    }
}


} // namespace SHE