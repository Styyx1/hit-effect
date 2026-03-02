//
// Created by styyx on 22/02/2026.
//

#pragma once
#include <st-ui.h>

namespace Menu
{
    void RegisterSKSEMenu();
    void RestoreDefaults();
    void LoadFromConfig();
    void RenderSystem();
    void RenderWeapons();

    void  __stdcall RenderMenu();

    inline std::string format_mult = "%.2f";
    inline std::string format_duration = "%.2f sec";

    inline auto SUB_TITLE_COLOR = ImVec4(0.9333f, 0.3804f, 0.3255f, 1.0f);

    namespace Titles
    {
        inline std::string menu_name = "Styyx Hit Effect";
        inline std::string settings = "Settings";

    }

    namespace Lab
    {
        inline std::string system = FontAwesome::UnicodeToUtf8(0xf390) + " System";
        inline std::string save_settings = FontAwesome::UnicodeToUtf8(0xf0c7) + " Save Settings";
        inline std::string restore_defaults = FontAwesome::UnicodeToUtf8(0xf0e2) + " Reset Settings";

        inline std::string print_debug = "Enable Logging";
        inline std::string power_attack_mult = "Power Attack Multiplier";
        inline std::string on_player_hit_mult = "Player Hit Multiplier";
        inline std::string on_object_hit_mult = "Object Hit Multiplier";

        inline std::string fist_hit_mult = "Fist Hit Magnitude";
        inline std::string fist_hit_duration = "Fist Hit Duration";

        inline std::string dagger_hit_mult = "Dagger Hit Multiplier";
        inline std::string dagger_hit_duration = "Dagger Hit Duration";

        inline std::string mace_hit_mult = "Mace Hit Multiplier";
        inline std::string mace_hit_duration = "Mace Hit Duration";

        inline std::string axe_hit_mult = "Axe Hit Multiplier";
        inline std::string axe_hit_duration = "Axe Hit Duration";

        inline std::string sword_hit_mult = "Sword Hit Multiplier";
        inline std::string sword_hit_duration = "Sword Hit Duration";

        inline std::string greatsword_hit_mult = "Greatsword Hit Multiplier";
        inline std::string greatsword_hit_duration = "Greatsword Hit Duration";

        inline std::string greataxe_hit_mult = "Greataxe Hit Multiplier";
        inline std::string greataxe_hit_duration = "Greataxe Hit Duration";

        inline std::string warhammer_hit_mult = "Warhammer Hit Multiplier";
        inline std::string warhammer_hit_duration = "Warhammer Hit Duration";

        inline std::string shield_bash_hit_mult = "Shield Bash Hit Multiplier";
        inline std::string shield_bash_hit_duration = "Shield Bash Hit Duration";
    }
    namespace Tool
    {
        inline std::string print_debug = "Enable extra logging. Only use it for debugging. Can become quite spammy";
        inline std::string power_attack_mult = "Magnitude modifier for power attack hits";
        inline std::string on_player_hit_mult = "Magnitude modifier for the player getting hit";
        inline std::string on_object_hit_mult = "Magnitude modifier for when the player hits an object";

        inline std::string fist_hit_mult = "Magnitude Multiplier for unarmed attacks";
        inline std::string fist_hit_duration = "Duration Multiplier for unarmed attacks";

        inline std::string dagger_hit_mult = "Magnitude Multiplier for dagger attacks";
        inline std::string dagger_hit_duration = "Duration Multiplier for dagger attacks";

        inline std::string mace_hit_mult = "Magnitude Multiplier for mace attacks";
        inline std::string mace_hit_duration = "Duration Multiplier for mace attacks";

        inline std::string axe_hit_mult = "Magnitude Multiplier for axe attacks";
        inline std::string axe_hit_duration = "Duration Multiplier for axe attacks";

        inline std::string sword_hit_mult = "Magnitude Multiplier for sword attacks";
        inline std::string sword_hit_duration = "Duration Multiplier for sword attacks";

        inline std::string greatsword_hit_mult = "Magnitude Multiplier for greatsword attacks";
        inline std::string greatsword_hit_duration = "Duration Multiplier for greatsword attacks";

        inline std::string greataxe_hit_mult = "Magnitude Multiplier for greataxe attacks";
        inline std::string greataxe_hit_duration = "Duration Multiplier for greataxe attacks";

        inline std::string warhammer_hit_mult = "Magnitude Multiplier for warhammer attacks";
        inline std::string warhammer_hit_duration = "Duration Multiplier for warhammer attacks";

        inline std::string shield_bash_hit_mult = "Magnitude Multiplier for shield bash attacks";
        inline std::string shield_bash_hit_duration = "Duration Multiplier for shield bash attacks";
    }
    namespace Var
    {
        inline bool print_debug;
        inline float power_attack_mult;
        inline float on_player_hit_mult;
        inline float on_object_hit_mult;
        inline float fist_hit_mult;
        inline float fist_hit_duration;

        inline float dagger_hit_mult;
        inline float dagger_hit_duration;

        inline float mace_hit_mult;
        inline float mace_hit_duration;

        inline float axe_hit_mult;
        inline float axe_hit_duration;

        inline float sword_hit_mult;
        inline float sword_hit_duration;

        inline float greatsword_hit_mult;
        inline float greatsword_hit_duration;

        inline float greataxe_hit_mult;
        inline float greataxe_hit_duration;

        inline float warhammer_hit_mult;
        inline float warhammer_hit_duration;

        inline float shield_bash_hit_mult;
        inline float shield_bash_hit_duration;

    }
}