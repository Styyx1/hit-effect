//
// Created by styyx on 22/02/2026.
//

#pragma once
#include "mod-data.h"

namespace Config
{
    struct Settings
    {
        static inline REX::TOML::Bool print_debug {hiteffects::SETTINGS, "bPrintDebug", false};
        static inline REX::TOML::F32 power_attack_mult{hiteffects::SETTINGS, "fPowerAttackMult", 2.0f};
        static inline REX::TOML::F32 on_player_hit_mult{hiteffects::SETTINGS, "fOnPlayerHitMult", 1.0f};
        static inline REX::TOML::F32 on_object_hit_mult{hiteffects::SETTINGS, "fOnObjectHitMult", 1.0f};

        static inline REX::TOML::F32 fist_hit_mult{hiteffects::WEAPONS, "fFistHitMult", 0.8f};
        static inline REX::TOML::F32 fist_hit_duration{hiteffects::WEAPONS, "fFistHitDuration", 0.25f};

        static inline REX::TOML::F32 dagger_hit_mult{hiteffects::WEAPONS, "fDaggerHitMult", 0.25f};
        static inline REX::TOML::F32 dagger_hit_duration{hiteffects::WEAPONS, "fDaggerHitDuration", 0.5f};

        static inline REX::TOML::F32 mace_hit_mult{hiteffects::WEAPONS, "fMaceHitMult", 0.7f};
        static inline REX::TOML::F32 mace_hit_duration{hiteffects::WEAPONS, "fMaceHitDuration", 0.25f};

        static inline REX::TOML::F32 axe_hit_mult{hiteffects::WEAPONS, "fAxeHitMult", 0.7f};
        static inline REX::TOML::F32 axe_hit_duration{hiteffects::WEAPONS, "fAxeHitDuration", 0.25f};

        static inline REX::TOML::F32 sword_hit_mult{hiteffects::WEAPONS, "fSwordHitMult", 0.7f};
        static inline REX::TOML::F32 sword_hit_duration{hiteffects::WEAPONS, "fSwordHitDuration", 0.25f};

        static inline REX::TOML::F32 greatsword_hit_mult{hiteffects::WEAPONS, "fGreatswordHitMult", 1.0f};
        static inline REX::TOML::F32 greatsword_hit_duration{hiteffects::WEAPONS, "fGreatswordHitDuration", 0.35f};

        static inline REX::TOML::F32 greataxe_hit_mult{hiteffects::WEAPONS, "fGreataxeHitMult", 1.0f};
        static inline REX::TOML::F32 greataxe_hit_duration{hiteffects::WEAPONS, "fGreataxeHitDuration", 0.35f};

        static inline REX::TOML::F32 warhammer_hit_mult{hiteffects::WEAPONS, "fWarhammerHitMult", 1.0f};
        static inline REX::TOML::F32 warhammer_hit_duration{hiteffects::WEAPONS, "fWarhammerHitDuration", 0.35f};

        static inline REX::TOML::F32 shield_bash_hit_mult{hiteffects::WEAPONS, "fShieldHitMult", 1.0f};
        static inline REX::TOML::F32 shield_bash_hit_duration{hiteffects::WEAPONS, "fShieldBasHitDuration", 0.25f};

        static void UpdateConfig(const bool a_save = false)
        {
            const auto toml = REX::FTomlSettingStore::GetSingleton();
            toml->Init(hiteffects::TOML_PATH, hiteffects::TOML_PATH_CUSTOM);
            if (!a_save)
                toml->Load();
            else
                toml->Save();
        }
    };
}