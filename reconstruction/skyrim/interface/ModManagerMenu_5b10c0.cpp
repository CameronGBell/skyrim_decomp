// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5b10c0 ModManagerMenu::Function5b10c0
// CI hash: 0x5b10c0 ?Function5b10c0@ModManagerMenu@@SAXXZ
// Adapted bodies: the compared body, from its twin 0x5b7280 (reconstruction/unmapped/support/FreeFunction_5b7280.cpp), with one call more at the start
#include "ModManagerMenu_5b10c0.h"

// Counts down while the flag is set and posts the menu's hide message at zero.
void ModManagerMenu::Function5b10c0()
{
    constexpr std::uint32_t kPendingFlag = 0x10;

    g_contentState3211220.Function5709b0();
    if (!g_contentState3211220.HasFlag(kPendingFlag)) {
        return;
    }

    if (g_delay3211190 == 0) {
        g_contentState3211220.ClearFlag(kPendingFlag);
        g_uiMessageQueue21a05c0->AddMessage(&g_interfaceStrings21a05c8->menuName, UIMessageType::kHide, nullptr);
        g_contentState3211220.Function570200();
    } else {
        --g_delay3211190;
    }
}
