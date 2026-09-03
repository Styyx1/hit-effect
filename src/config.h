#pragma once
#include "REX/TSingleton.h"
#include "mod-data.h"


namespace SHE
{
namespace CONF
{

inline REX::TOML::Bool print_debug{SETTINGS, "bPrintDebug", false};
inline REX::TOML::F32 power_attack_mult{SETTINGS, "fPowerAttackMult", DEFAULT::fPAMULT};
inline REX::TOML::F32 on_player_hit_mult{SETTINGS, "fOnPlayerHitMult", DEFAULT::fPLAYERMULT};
inline REX::TOML::F32 on_object_hit_mult{SETTINGS, "fOnObjectHitMult", DEFAULT::fOBJMULT};

inline REX::TOML::F32 fist_hit_mult{WEAPONS, "fFistHitMult", DEFAULT::fFISTMULT};
inline REX::TOML::F32 fist_hit_duration{WEAPONS, "fFistHitDuration", DEFAULT::fFISTDUR};

inline REX::TOML::F32 dagger_hit_mult{WEAPONS, "fDaggerHitMult", DEFAULT::fDAGGERMULT};
inline REX::TOML::F32 dagger_hit_duration{WEAPONS, "fDaggerHitDuration", DEFAULT::fDAGGERDUR};

inline REX::TOML::F32 mace_hit_mult{WEAPONS, "fMaceHitMult", DEFAULT::fONEHANDMULT};
inline REX::TOML::F32 mace_hit_duration{WEAPONS, "fMaceHitDuration", DEFAULT::fONEHANDDUR};

inline REX::TOML::F32 axe_hit_mult{WEAPONS, "fAxeHitMult", DEFAULT::fONEHANDMULT};
inline REX::TOML::F32 axe_hit_duration{WEAPONS, "fAxeHitDuration", DEFAULT::fONEHANDDUR};

inline REX::TOML::F32 sword_hit_mult{WEAPONS, "fSwordHitMult", DEFAULT::fONEHANDMULT};
inline REX::TOML::F32 sword_hit_duration{WEAPONS, "fSwordHitDuration", DEFAULT::fONEHANDDUR};

inline REX::TOML::F32 greatsword_hit_mult{WEAPONS, "fGreatswordHitMult", DEFAULT::fTWOHANDMULT};
inline REX::TOML::F32 greatsword_hit_duration{WEAPONS, "fGreatswordHitDuration", DEFAULT::fTWOHANDDUR};

inline REX::TOML::F32 greataxe_hit_mult{WEAPONS, "fGreataxeHitMult", DEFAULT::fTWOHANDMULT};
inline REX::TOML::F32 greataxe_hit_duration{WEAPONS, "fGreataxeHitDuration", DEFAULT::fTWOHANDDUR};

inline REX::TOML::F32 warhammer_hit_mult{WEAPONS, "fWarhammerHitMult", DEFAULT::fTWOHANDMULT};
inline REX::TOML::F32 warhammer_hit_duration{WEAPONS, "fWarhammerHitDuration", DEFAULT::fTWOHANDDUR};

inline REX::TOML::F32 shield_bash_hit_mult{WEAPONS, "fShieldHitMult", DEFAULT::fSHIELDMULT};
inline REX::TOML::F32 shield_bash_hit_duration{WEAPONS, "fShieldBasHitDuration", DEFAULT::fSHIELDDUR};

void UpdateConfig(const bool a_save = false);
} // namespace CONF
} // namespace SHE

inline void SHE::CONF::UpdateConfig(const bool a_save)
{
    const auto toml = REX::TSingleton<REX::FTomlSettingStore>::GetSingleton();
    toml->Init(TOML_PATH, TOML_PATH_CUSTOM);
    if (!a_save)
        toml->Load();
    else
        toml->Save();
}
