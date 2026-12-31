// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; its run-time type information; community declarations and merged headers).
// Code origin: original reconstruction from the pinned image listing.
// 0x15e1770 Function15e1770
// CI hash: 0x15e1770 ?Function15e1770@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_15e1770.h"

// Clears global arrays, registers handler for event 0x35, and dispatches host event 0x3D.
void Function15e1770()
{
    Function15e18d0();
    g_enablers369ae00.Add(MarketplaceEvent::MakeHandlerEnabler15e1770(
        static_cast<MarketplaceEvent::MARKETPLACE_EVENT_TYPE>(0x35),
        &OnEvent15e10f0,
        2U));
    Function15c1c10(0x3DU);
}
