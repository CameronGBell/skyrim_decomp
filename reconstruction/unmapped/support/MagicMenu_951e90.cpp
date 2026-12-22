// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x951e90 MagicMenu::Ctor
// Adapted bodies: none.

#include "MagicMenu_951e90.h"

// Constructs MagicMenu, loads its movie and root object, and initializes blur and UI state.
MagicMenu::MagicMenu() : MagicIMenuBase(), unk30(nullptr), unk38(nullptr), unk40(nullptr), root48(), flag60(0)
{
    flags1C = 0xA489;
    g_magicScaleform->LoadMovie(this, &movie10, g_magicMenuName, 2, 0.0f);
    context20 = 3;
    depthPriority18 = 0;

    MagicGfxValue temp;
    movie10->GetVariable(&root48, g_magicRootPath);
    bool isDisplayObj = (root48.type08 & 0x8F) == 8;
    if (root48.obj00->GetMember(root48.val10, g_magicMemberName, &temp, isDisplayObj))
    {
        flag60 = 1;
    }

    g_magicBlurMgr->IncrementBlurCount();
    InitMagicTopic(g_magicTopicName);
    InitMagicGlobals();
    g_magicUIState->flag161 = 0;
}
