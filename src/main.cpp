#include "SKSE/API.h"
#include "config.h"
#include "formloader.h"
#include "hiteffect.h"
#include "menu/fuimenu.h"
#include "menu/sksemenu.h"

void SKSEListener(SKSE::MessagingInterface::Message* a_msg)
{
    switch (a_msg->type)
    {
        case SKSE::MessagingInterface::kDataLoaded:
            SHE::FORMS::LoadForm();
            SHE::RegisterEvent();
            SHE::SKSEMENU::RegisterHitEffects();
			SHE::FMENU::RegisterFMenu();
            break;
        default:
            break;
    }
}

SKSE_PLUGIN_LOAD(const SKSE::LoadInterface* a_skse)
{
    SKSE::Init(a_skse);

    SHE::CONF::UpdateConfig();

    if (!SKSE::GetMessagingInterface()->RegisterListener(SKSEListener))
    {
        return false;
    }

    return true;
}
