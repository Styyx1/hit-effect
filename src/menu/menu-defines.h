#pragma once

namespace SHE
{

namespace MENU
{

namespace TIT
{

inline constexpr auto MOD_NAME = "Styyx Hit Effects";
inline constexpr auto SEC_BLUR = "Hit Blur";
inline constexpr auto SEC_SYS  = "System";

} // namespace TIT
namespace LAB
{

inline constexpr auto power_attack_mult  = "Power Attack Multiplier";
inline constexpr auto on_player_hit_mult = "Player Hit Multiplier";
inline constexpr auto on_object_hit_mult = "Object Hit Multiplier";

inline constexpr auto fist_hit_mult     = "Fist Hit Magnitude";
inline constexpr auto fist_hit_duration = "Fist Hit Duration";

inline constexpr auto dagger_hit_mult     = "Dagger Hit Multiplier";
inline constexpr auto dagger_hit_duration = "Dagger Hit Duration";

inline constexpr auto mace_hit_mult     = "Mace Hit Multiplier";
inline constexpr auto mace_hit_duration = "Mace Hit Duration";

inline constexpr auto axe_hit_mult     = "Axe Hit Multiplier";
inline constexpr auto axe_hit_duration = "Axe Hit Duration";

inline constexpr auto sword_hit_mult     = "Sword Hit Multiplier";
inline constexpr auto sword_hit_duration = "Sword Hit Duration";

inline constexpr auto greatsword_hit_mult     = "Greatsword Hit Multiplier";
inline constexpr auto greatsword_hit_duration = "Greatsword Hit Duration";

inline constexpr auto greataxe_hit_mult     = "Greataxe Hit Multiplier";
inline constexpr auto greataxe_hit_duration = "Greataxe Hit Duration";

inline constexpr auto warhammer_hit_mult     = "Warhammer Hit Multiplier";
inline constexpr auto warhammer_hit_duration = "Warhammer Hit Duration";

inline constexpr auto shield_bash_hit_mult     = "Shield Bash Hit Multiplier";
inline constexpr auto shield_bash_hit_duration = "Shield Bash Hit Duration";
} // namespace LAB
namespace HEL
{
inline constexpr auto power_attack_mult  = "Magnitude modifier for power attack hits";
inline constexpr auto on_player_hit_mult = "Magnitude modifier for the player getting hit";
inline constexpr auto on_object_hit_mult = "Magnitude modifier for when the player hits an object";

inline constexpr auto fist_hit_mult     = "Magnitude Multiplier for unarmed attacks";
inline constexpr auto fist_hit_duration = "Duration Multiplier for unarmed attacks";

inline constexpr auto dagger_hit_mult     = "Magnitude Multiplier for dagger attacks";
inline constexpr auto dagger_hit_duration = "Duration Multiplier for dagger attacks";

inline constexpr auto mace_hit_mult     = "Magnitude Multiplier for mace attacks";
inline constexpr auto mace_hit_duration = "Duration Multiplier for mace attacks";

inline constexpr auto axe_hit_mult     = "Magnitude Multiplier for axe attacks";
inline constexpr auto axe_hit_duration = "Duration Multiplier for axe attacks";

inline constexpr auto sword_hit_mult     = "Magnitude Multiplier for sword attacks";
inline constexpr auto sword_hit_duration = "Duration Multiplier for sword attacks";

inline constexpr auto greatsword_hit_mult     = "Magnitude Multiplier for greatsword attacks";
inline constexpr auto greatsword_hit_duration = "Duration Multiplier for greatsword attacks";

inline constexpr auto greataxe_hit_mult     = "Magnitude Multiplier for greataxe attacks";
inline constexpr auto greataxe_hit_duration = "Duration Multiplier for greataxe attacks";

inline constexpr auto warhammer_hit_mult     = "Magnitude Multiplier for warhammer attacks";
inline constexpr auto warhammer_hit_duration = "Duration Multiplier for warhammer attacks";

inline constexpr auto shield_bash_hit_mult     = "Magnitude Multiplier for shield bash attacks";
inline constexpr auto shield_bash_hit_duration = "Duration Multiplier for shield bash attacks";
} // namespace HEL
namespace VAR
{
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
} // namespace VAR
namespace FUN
{
void LoadFromConfig();
void ResetDefaults();
} // namespace FUN

} // namespace MENU

} // namespace SHE