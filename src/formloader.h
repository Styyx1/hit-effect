//
// Created by styyx on 22/02/2026.
//

#pragma once
#include "mod-data.h"
#include "config.h"

namespace hiteffects
{
    struct FormLoader
    {
        static inline RE::TESImageSpaceModifier* blur_effect;
        static inline RE::BGSKeyword* warhammer_keyword;

        static void LoadForm()
        {
            const auto dh = RE::TESDataHandler::GetSingleton();
            blur_effect = dh->LookupForm<RE::TESImageSpaceModifier>(BLUR_FORM_ID, ESP_NAME);
            if (Config::Settings::print_debug.GetValue())
            {
                REX::INFO("Tried to load form. It is: {}", blur_effect ? std::to_string(blur_effect->GetLocalFormID()) : "not loaded");
            }
            warhammer_keyword = dh->LookupForm<RE::BGSKeyword>(WARHAMMER_KEY_FORM_ID, "Skyrim.esm");
        }
    };
}
