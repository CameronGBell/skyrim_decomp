// Source exposure: mixed (pinned image, community, sibling, CrashLogger and symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: from the included headers, labelled there
// TESForm, iFormFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via TESForm_532c50.h
// CanDisplay: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x94c5d0 Function94c5d0
// CI hash: 0x94c5d0 ?Function94c5d0@@YAXPEAUSource94c5d0@@EPEAUSelection94c5d0@@@Z
// Adapted bodies: none
#include "FreeFunction_94c5d0.h"

// Collect displayable screens and count the conditional screens with models.
void Function94c5d0(Source94c5d0* source, unsigned char group, Selection94c5d0* result)
{
    auto& screens = source->groups[group];
    for (auto it = screens.begin(); it != screens.end(); ++it) {
        auto* screen = *it.pPtr;
        const bool allowed = g_settings94c5d0->useFlags ? ((screen->iFormFlags >> 10) & 1) != 0 : screen->CanDisplay();
        if (allowed) {
            result->Consider(screen);
        }
    }
}
