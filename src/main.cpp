#include "config.h"
#include "formloader.h"
#include "hiteffect.h"
#include "ingame-menu.h"
#include "SKSE/API.h"

void SKSEListener(SKSE::MessagingInterface::Message* a_msg)
{
	switch (a_msg->type)
	{
	case SKSE::MessagingInterface::kDataLoaded:
		hiteffects::FormLoader::LoadForm();
		Hooks::HitListener::GetSingleton()->RegisterForHit();
		break;
	default:
		break;
	}
}

SKSE_PLUGIN_LOAD(const SKSE::LoadInterface* a_skse)
{
	SKSE::Init(a_skse);

	Config::Settings::UpdateConfig();
	Menu::RegisterSKSEMenu();
	if (!SKSE::GetMessagingInterface()->RegisterListener(SKSEListener))
	{
		return false;
	}

	return true;
}
