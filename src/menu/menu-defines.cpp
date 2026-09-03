#include "menu-defines.h"

#include "config.h"
#include "mod-data.h"

namespace SHE::MENU
{
void FUN::LoadFromConfig()
{
    VAR::power_attack_mult        = CONF::power_attack_mult.GetValue();
    VAR::on_player_hit_mult       = CONF::on_player_hit_mult.GetValue();
    VAR::on_object_hit_mult       = CONF::on_object_hit_mult.GetValue();
    VAR::fist_hit_mult            = CONF::fist_hit_mult.GetValue();
    VAR::fist_hit_duration        = CONF::fist_hit_duration.GetValue();
    VAR::dagger_hit_mult          = CONF::dagger_hit_mult.GetValue();
    VAR::dagger_hit_duration      = CONF::dagger_hit_duration.GetValue();
    VAR::mace_hit_mult            = CONF::mace_hit_mult.GetValue();
    VAR::mace_hit_duration        = CONF::mace_hit_duration.GetValue();
    VAR::axe_hit_mult             = CONF::axe_hit_mult.GetValue();
    VAR::axe_hit_duration         = CONF::axe_hit_duration.GetValue();
    VAR::sword_hit_mult           = CONF::sword_hit_mult.GetValue();
    VAR::sword_hit_duration       = CONF::sword_hit_duration.GetValue();
    VAR::greatsword_hit_mult      = CONF::greatsword_hit_mult.GetValue();
    VAR::greatsword_hit_duration  = CONF::greatsword_hit_duration.GetValue();
    VAR::greataxe_hit_mult        = CONF::greataxe_hit_mult.GetValue();
    VAR::greataxe_hit_duration    = CONF::greataxe_hit_duration.GetValue();
    VAR::warhammer_hit_mult       = CONF::warhammer_hit_mult.GetValue();
    VAR::warhammer_hit_duration   = CONF::warhammer_hit_duration.GetValue();
    VAR::shield_bash_hit_mult     = CONF::shield_bash_hit_mult.GetValue();
    VAR::shield_bash_hit_duration = CONF::shield_bash_hit_duration.GetValue();
}
void FUN::ResetDefaults()
{
    VAR::power_attack_mult        = DEFAULT::fPAMULT;
    VAR::on_player_hit_mult       = DEFAULT::fPLAYERMULT;
    VAR::on_object_hit_mult       = DEFAULT::fOBJMULT;
    VAR::fist_hit_mult            = DEFAULT::fFISTMULT;
    VAR::fist_hit_duration        = DEFAULT::fFISTDUR;
    VAR::dagger_hit_mult          = DEFAULT::fDAGGERMULT;
    VAR::dagger_hit_duration      = DEFAULT::fDAGGERDUR;
    VAR::mace_hit_mult            = DEFAULT::fONEHANDMULT;
    VAR::mace_hit_duration        = DEFAULT::fONEHANDDUR;
    VAR::axe_hit_mult             = DEFAULT::fONEHANDMULT;
    VAR::axe_hit_duration         = DEFAULT::fONEHANDDUR;
    VAR::sword_hit_mult           = DEFAULT::fONEHANDMULT;
    VAR::sword_hit_duration       = DEFAULT::fONEHANDDUR;
    VAR::greatsword_hit_mult      = DEFAULT::fTWOHANDMULT;
    VAR::greatsword_hit_duration  = DEFAULT::fTWOHANDDUR;
    VAR::greataxe_hit_mult        = DEFAULT::fTWOHANDMULT;
    VAR::greataxe_hit_duration    = DEFAULT::fTWOHANDDUR;
    VAR::warhammer_hit_mult       = DEFAULT::fTWOHANDMULT;
    VAR::warhammer_hit_duration   = DEFAULT::fTWOHANDDUR;
    VAR::shield_bash_hit_mult     = DEFAULT::fSHIELDMULT;
    VAR::shield_bash_hit_duration = DEFAULT::fSHIELDDUR;

    CONF::power_attack_mult.SetValue(VAR::power_attack_mult);
    CONF::on_player_hit_mult.SetValue(VAR::on_player_hit_mult);
    CONF::on_object_hit_mult.SetValue(VAR::on_object_hit_mult);
    CONF::fist_hit_mult.SetValue(VAR::fist_hit_mult);
    CONF::fist_hit_duration.SetValue(VAR::fist_hit_duration);
    CONF::dagger_hit_mult.SetValue(VAR::dagger_hit_mult);
    CONF::dagger_hit_duration.SetValue(VAR::dagger_hit_duration);
    CONF::mace_hit_mult.SetValue(VAR::mace_hit_mult);
    CONF::mace_hit_duration.SetValue(VAR::mace_hit_duration);
    CONF::axe_hit_mult.SetValue(VAR::axe_hit_mult);
    CONF::axe_hit_duration.SetValue(VAR::axe_hit_duration);
    CONF::sword_hit_mult.SetValue(VAR::sword_hit_mult);
    CONF::sword_hit_duration.SetValue(VAR::sword_hit_duration);
    CONF::greatsword_hit_mult.SetValue(VAR::greatsword_hit_mult);
    CONF::greatsword_hit_duration.SetValue(VAR::greatsword_hit_duration);
    CONF::greataxe_hit_mult.SetValue(VAR::greataxe_hit_mult);
    CONF::greataxe_hit_duration.SetValue(VAR::greataxe_hit_duration);
    CONF::warhammer_hit_mult.SetValue(VAR::warhammer_hit_mult);
    CONF::warhammer_hit_duration.SetValue(VAR::warhammer_hit_duration);
    CONF::shield_bash_hit_mult.SetValue(VAR::shield_bash_hit_mult);
    CONF::shield_bash_hit_duration.SetValue(VAR::shield_bash_hit_duration);

    CONF::UpdateConfig(true);
}

} // namespace SHE::MENU