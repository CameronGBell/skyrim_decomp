// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Source exposure: mixed (the pinned image listing and its RTTI; merged headers, some of which name sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15e2d80 Function15e2d80
// CI hash: 0x15e2d80 ?Function15e2d80@@YAXXZ
// Adapted bodies: EnablerArray::Add, from the merged unmapped/support/FreeFunction_15e1770.h (EnablerArray15e1770::Add); BSTArrayAllocatorFunctor, through bscore/BSTArray_ce0980.h, which takes it from the merged bsshader/BSImagespaceShader_14f43e0.h (credited there to fo4-private, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add and BSTArrayAllocatorFunctor, through bscore/BSTArray_ce0980.h; not opened)
#include "FreeFunction_15e2d80.h"

// Calls 0x15e3340 first and then registers one handler for each of six events.
void Function15e2d80()
{
    Function15e3340();
    g_enablers369ae50.Add(MakeHandlerEnabler(
        MarketplaceEvent::kEvent_2, &Function15e2170, 2U));
    g_enablers369ae50.Add(MakeHandlerEnabler(
        static_cast<MarketplaceEvent::MARKETPLACE_EVENT_TYPE>(3), &OnEvent15e2230, 2U));
    g_enablers369ae50.Add(MakeHandlerEnabler(
        MarketplaceEvent::kEvent_5, &Function15e21f0, 2U));
    g_enablers369ae50.Add(MakeHandlerEnabler(
        static_cast<MarketplaceEvent::MARKETPLACE_EVENT_TYPE>(6), &OnContentDone, 2U));
    g_enablers369ae50.Add(MakeHandlerEnabler(
        static_cast<MarketplaceEvent::MARKETPLACE_EVENT_TYPE>(0xA), &OnEvent15e2010, 2U));
    g_enablers369ae50.Add(MakeHandlerEnabler(
        static_cast<MarketplaceEvent::MARKETPLACE_EVENT_TYPE>(0x40), &OnEvent15e2370, 2U));
}
