// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Source exposure: mixed (the pinned image listing and its RTTI; merged headers, some of which name sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15c0050 Function15c0050
// CI hash: 0x15c0050 ?Function15c0050@@YAXXZ
// Adapted bodies: EnablerArray::Add, from the merged unmapped/support/FreeFunction_15e1770.h (EnablerArray15e1770::Add); BSTArrayAllocatorFunctor, through bscore/BSTArray_ce0980.h, which takes it from the merged bsshader/BSImagespaceShader_14f43e0.h (credited there to fo4-private, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (BSTArray::Add and BSTArrayAllocatorFunctor, through bscore/BSTArray_ce0980.h; not opened)
#include "FreeFunction_15c0050.h"

// Calls 0x15bff10 first and then registers one handler for each of five events.
void Function15c0050()
{
    Function15bff10();
    g_enablers369ad20.Add(MakeHandlerEnabler(
        static_cast<MarketplaceEvent::MARKETPLACE_EVENT_TYPE>(0x38), &OnEvent15be3a0, 2U));
    g_enablers369ad20.Add(MakeHandlerEnabler(
        static_cast<MarketplaceEvent::MARKETPLACE_EVENT_TYPE>(0x3A), &OnEvent15be3b0, 2U));
    g_enablers369ad20.Add(MakeHandlerEnabler(
        static_cast<MarketplaceEvent::MARKETPLACE_EVENT_TYPE>(0x39), &OnCollectionUpdated, 2U));
    g_enablers369ad20.Add(MakeHandlerEnabler(
        static_cast<MarketplaceEvent::MARKETPLACE_EVENT_TYPE>(0x3B), &OnCollectionReceived, 2U));
    g_enablers369ad20.Add(MakeHandlerEnabler(
        static_cast<MarketplaceEvent::MARKETPLACE_EVENT_TYPE>(0x3C), &OnEvent15be420, 2U));
}
