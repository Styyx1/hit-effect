//
// Created by styyx on 22/02/2026.
//

#include "ingame-menu.h"
#include "config.h"


namespace Menu
{
    using set = Config::Settings;

    using ux = UIUtil;
    template <class T>
    bool SettingSlider(const char *label, T &slider_var, const T min, const T max, const char *fmt,
                       REX::TTomlSetting<T> &setting, const char *help)
    {
        SetNextItemWidth(200.f);
        const bool changed = ImGuiMCP::SliderScalar(label, ImGuiDataType_Float, &slider_var,
                                                     &min, &max, fmt);
        if (changed)
        {
            setting.SetValue(slider_var);
        }
        SameLine();
        ux::HelpMarker(help);
        return changed;
    }

    template <class T>
    bool SettingSliderINT(const char *label, T &slider_var, const T min, const T max, const char *fmt,
                          REX::TTomlSetting<T> &setting, const char *help)
    {

        SetNextItemWidth(200.f);
        const bool changed =
            ImGuiMCP::SliderScalar(label, ImGuiDataType_S32, &slider_var, &min, &max, fmt);
        if (changed)
        {
            setting.SetValue(slider_var);
        }
        SameLine();
        ux::HelpMarker(help);
        return changed;
    }

    inline bool SettingCheckbox(const char *label, bool &value_var, REX::TTomlSetting<bool> &setting, const char *help)
    {
        const bool changed = Checkbox(label, &value_var);
        if (changed)
        {
            setting.SetValue(value_var);
        }
        SameLine();
        ux::HelpMarker(help);
        return changed;
    }
    template <class T>
    bool WeaponSlider(const std::string &label, T& variable, REX::TTomlSetting<T> &setting, const std::string &help,const bool is_duration)
    {
        const char* formatting = is_duration ? format_duration.c_str() : format_mult.c_str();
        return SettingSlider(label.c_str(), variable, 0.0f, 10.0f, formatting, setting, help.c_str());
    }


    void RegisterSKSEMenu()
    {
        if (!SKSEMenuFramework::IsInstalled())
        {
            return;
        }
        SKSEMenuFramework::SetSection(Titles::menu_name);
        SKSEMenuFramework::AddSectionItem(Titles:: settings, RenderMenu);
        LoadFromConfig();
    }

    void RestoreDefaults()
    {
        Var::print_debug = false;
        set::print_debug.SetValue(Var::print_debug);
        Var::power_attack_mult = 2.0f;
        set::power_attack_mult.SetValue(Var::power_attack_mult);
        Var::on_object_hit_mult = 1.0f;
        set::on_object_hit_mult.SetValue(Var::on_object_hit_mult);
        Var::on_player_hit_mult = 1.0f;
        set::on_player_hit_mult.SetValue(Var::on_player_hit_mult);

        Var::axe_hit_duration = 0.25f;
        set::axe_hit_duration.SetValue(Var::axe_hit_duration);
        Var::axe_hit_duration = 0.7f;
        set::axe_hit_duration.SetValue(Var::axe_hit_duration);

        Var::dagger_hit_duration = 0.5f;
        set::dagger_hit_duration.SetValue(Var::dagger_hit_duration);
        Var::dagger_hit_mult = 0.25f;
        set::dagger_hit_mult.SetValue(Var::dagger_hit_mult);

        Var::greataxe_hit_duration = 0.35f;
        set::greataxe_hit_duration.SetValue(Var::greataxe_hit_duration);
        Var::greataxe_hit_mult = 1.0f;
        set::greataxe_hit_mult.SetValue(Var::greataxe_hit_mult);

        Var::greatsword_hit_duration = 0.35f;
        set::greatsword_hit_duration.SetValue(Var::greatsword_hit_duration);
        Var::greatsword_hit_mult = 1.0f;
        set::greatsword_hit_mult.SetValue(Var::greatsword_hit_mult);

        Var::shield_bash_hit_duration = 0.25f;
        set::shield_bash_hit_duration.SetValue(Var::shield_bash_hit_duration);
        Var::shield_bash_hit_mult = 1.0f;
        set::shield_bash_hit_mult.SetValue(Var::shield_bash_hit_mult);

        Var::warhammer_hit_duration = 0.35f;
        set::warhammer_hit_duration.SetValue(Var::warhammer_hit_duration);
        Var::warhammer_hit_mult = 1.0f;
        set::warhammer_hit_mult.SetValue(Var::warhammer_hit_mult);

        Var::fist_hit_duration = 0.25f;
        set::fist_hit_duration.SetValue(Var::fist_hit_duration);
        Var::fist_hit_mult = 0.8f;
        set::fist_hit_mult.SetValue(Var::fist_hit_mult);

        Var::mace_hit_duration = 0.7f;
        set::mace_hit_duration.SetValue(Var::mace_hit_duration);
        Var::mace_hit_mult = 0.25f;
        set::mace_hit_mult.SetValue(Var::mace_hit_mult);

        Var::sword_hit_duration = 0.7f;
        set::sword_hit_duration.SetValue(Var::sword_hit_duration);
        Var::sword_hit_mult = 0.25f;
        set::sword_hit_mult.SetValue(Var::sword_hit_mult);

        set::UpdateConfig(true);
    }

    void LoadFromConfig()
    {
        Var::print_debug = set::print_debug.GetValue();
        Var::power_attack_mult = set::power_attack_mult.GetValue();
        Var::on_object_hit_mult = set::on_object_hit_mult.GetValue();
        Var::on_player_hit_mult = set::on_player_hit_mult.GetValue();

        Var::axe_hit_duration = set::axe_hit_duration.GetValue();
        Var::axe_hit_mult = set::axe_hit_mult.GetValue();

        Var::dagger_hit_duration = set::dagger_hit_duration.GetValue();
        Var::dagger_hit_mult = set::dagger_hit_mult.GetValue();

        Var::fist_hit_duration = set::fist_hit_duration.GetValue();
        Var::fist_hit_mult = set::fist_hit_mult.GetValue();

        Var::greataxe_hit_duration = set::greataxe_hit_duration.GetValue();
        Var::greataxe_hit_mult = set::greataxe_hit_mult.GetValue();

        Var::greatsword_hit_duration = set::greatsword_hit_duration.GetValue();
        Var::greatsword_hit_mult = set::greatsword_hit_mult.GetValue();

        Var::mace_hit_duration = set::mace_hit_duration.GetValue();
        Var::mace_hit_mult = set::mace_hit_mult.GetValue();

        Var::sword_hit_duration = set::sword_hit_duration.GetValue();
        Var::sword_hit_mult = set::sword_hit_mult.GetValue();

        Var::shield_bash_hit_duration = set::shield_bash_hit_duration.GetValue();
        Var::shield_bash_hit_mult = set::shield_bash_hit_mult.GetValue();

        Var::warhammer_hit_duration = set::warhammer_hit_duration.GetValue();
        Var::warhammer_hit_mult = set::warhammer_hit_mult.GetValue();
    }

    void RenderSystem()
    {
        NewLine();
        SeparatorText(Lab::system.c_str());

        if (ImGuiMCP::Button(Lab::save_settings.c_str()))
        {
            Config::Settings::UpdateConfig(true);
        }

        SameLine();
        if (Button(Lab::restore_defaults.c_str()))
        {
            RestoreDefaults();
        }
    }

    void RenderWeapons()
    {
        TextColored(SUB_TITLE_COLOR, "General");
        SettingCheckbox(Lab::print_debug.c_str(), Var::print_debug, set::print_debug, Tool::print_debug.c_str());
        SettingSlider(Lab::power_attack_mult.c_str(), Var::power_attack_mult, 0.1f, 10.0f, format_mult.c_str(), set::power_attack_mult, Tool::power_attack_mult.c_str());
        SettingSlider(Lab::on_object_hit_mult.c_str(), Var::on_object_hit_mult, 0.1f, 10.0f, format_mult.c_str(), set::on_object_hit_mult, Tool::on_object_hit_mult.c_str());
        SettingSlider(Lab::on_player_hit_mult.c_str(), Var::on_player_hit_mult, 0.1f, 10.0f, format_mult.c_str(), set::on_player_hit_mult, Tool::on_player_hit_mult.c_str());

        BeginColumns("WeaponColumns", 2, ImGuiOldColumnFlags_NoBorder);

        TextColored(SUB_TITLE_COLOR, "Fists");
        SettingSlider(Lab::fist_hit_mult.c_str(), Var::fist_hit_mult, 0.0f, 10.0f, format_mult.c_str(), set::fist_hit_mult, Tool::fist_hit_mult.c_str());
        SettingSlider(Lab::fist_hit_duration.c_str(), Var::fist_hit_duration, 0.0f, 10.0f, format_duration.c_str(), set::fist_hit_duration, Tool::fist_hit_duration.c_str());

        TextColored(SUB_TITLE_COLOR, "Axes");
        WeaponSlider(Lab::axe_hit_mult, Var::axe_hit_mult, set::axe_hit_mult, Tool::axe_hit_mult, false);
        WeaponSlider(Lab::axe_hit_duration, Var::axe_hit_duration, set::axe_hit_duration, Tool::axe_hit_duration, true);

        TextColored(SUB_TITLE_COLOR, "Maces");
        WeaponSlider(Lab::mace_hit_mult, Var::mace_hit_mult, set::mace_hit_mult, Tool::mace_hit_mult, false);
        WeaponSlider(Lab::mace_hit_duration, Var::mace_hit_duration, set::mace_hit_duration, Tool::mace_hit_duration, true);

        TextColored(SUB_TITLE_COLOR, "Swords");
        WeaponSlider(Lab::sword_hit_mult, Var::sword_hit_mult, set::sword_hit_mult, Tool::sword_hit_mult, false);
        WeaponSlider(Lab::sword_hit_duration, Var::sword_hit_duration, set::sword_hit_duration, Tool::sword_hit_duration, true);

        TextColored(SUB_TITLE_COLOR, "Shields");
        WeaponSlider(Lab::shield_bash_hit_mult, Var::shield_bash_hit_mult, set::shield_bash_hit_mult, Tool::shield_bash_hit_mult, false);
        WeaponSlider(Lab::shield_bash_hit_duration, Var::shield_bash_hit_duration, set::shield_bash_hit_duration, Tool::shield_bash_hit_duration, true);

        NextColumn();

        TextColored(SUB_TITLE_COLOR, "Daggers");
        WeaponSlider(Lab::dagger_hit_mult, Var::dagger_hit_mult, set::dagger_hit_mult, Tool::dagger_hit_mult, false);
        WeaponSlider(Lab::dagger_hit_duration, Var::dagger_hit_duration, set::dagger_hit_duration, Tool::dagger_hit_duration, true);

        TextColored(SUB_TITLE_COLOR, "Greatswords");
        WeaponSlider(Lab::greatsword_hit_mult, Var::greatsword_hit_mult, set::greatsword_hit_mult, Tool::greatsword_hit_mult, false);
        WeaponSlider(Lab::greatsword_hit_duration, Var::greatsword_hit_duration, set::greatsword_hit_duration, Tool::greatsword_hit_duration, true);

        TextColored(SUB_TITLE_COLOR, "Greataxes");
        WeaponSlider(Lab::greataxe_hit_mult, Var::greataxe_hit_mult, set::greataxe_hit_mult, Tool::greataxe_hit_mult, false);
        WeaponSlider(Lab::greataxe_hit_duration, Var::greataxe_hit_duration, set::greataxe_hit_duration, Tool::greataxe_hit_duration, true);

        TextColored(SUB_TITLE_COLOR, "Warhammers");
        WeaponSlider(Lab::warhammer_hit_mult, Var::warhammer_hit_mult, set::warhammer_hit_mult, Tool::warhammer_hit_mult, false);
        WeaponSlider(Lab::warhammer_hit_duration, Var::warhammer_hit_duration, set::warhammer_hit_duration, Tool::warhammer_hit_duration, true);

        EndColumns();
    }

    void RenderMenu()
    {
        FontAwesome::PushSolid();
        RenderWeapons();
        NewLine();
        RenderSystem();
        FontAwesome::Pop();
    }
}
