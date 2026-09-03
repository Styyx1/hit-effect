#pragma once 

#include "menu-defines.h"
#include "st-fui.h"


namespace SHE{
    namespace FMENU{
    void RegisterFMenu();

    struct HitEffectTool : FUCK::ITool
    {

        const char* PluginName() const { return "styyx-hit-effect"; }
        const char* Name() const { return "Hit Effects"; }
        const char* Group() const { return "Styyx Mods"; }
        void Draw();
        void OnOpen();
        void OnClose();

      private:
        void DrawBlur();
        void DrawSystem();
    };
        inline HitEffectTool g_hitEffectTool;
    }
}