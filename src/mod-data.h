//
// Created by styyx on 22/02/2026.
//

#pragma once

namespace SHE
{
inline constexpr auto MOD_NAME           = "Styyx Hit Effect";
inline constexpr auto ESP_NAME           = "hiteffect.esl";
inline constexpr RE::FormID BLUR_FORM_ID = 0x1;

inline constexpr RE::FormID WARHAMMER_KEY_FORM_ID = 0x6D930;

inline constexpr auto TOML_PATH        = "Data/SKSE/Plugins/hiteffect.toml";
inline constexpr auto TOML_PATH_CUSTOM = "Data/SKSE/Plugins/hiteffect_custom.toml";
inline constexpr auto SETTINGS         = "Settings";
inline constexpr auto WEAPONS          = "Weapons";

namespace DEFAULT
{
inline constexpr float fPAMULT      = 2.0f;
inline constexpr float fPLAYERMULT  = 1.0f;
inline constexpr float fOBJMULT     = 1.0f;
inline constexpr float fFISTMULT    = 0.8f;
inline constexpr float fFISTDUR     = 0.25f;
inline constexpr float fDAGGERMULT  = 0.25f;
inline constexpr float fDAGGERDUR   = 0.5f;
inline constexpr float fONEHANDMULT = 0.7f;
inline constexpr float fONEHANDDUR  = 0.25f;
inline constexpr float fTWOHANDMULT = 1.0f;
inline constexpr float fTWOHANDDUR  = 0.35f;
inline constexpr float fSHIELDMULT  = 1.0f;
inline constexpr float fSHIELDDUR   = 0.25f;
} // namespace DEFAULT


} // namespace SHE