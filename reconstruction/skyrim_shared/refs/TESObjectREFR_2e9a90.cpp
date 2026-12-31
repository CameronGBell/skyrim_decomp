// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e9a90 Function2e9a90
// Adapted bodies: none
// CI hash: 0x2e9a90 ?Function2e9a90@@YAIPEAVTESObjectREFR@@@Z
#include "TESObjectREFR_2e9a90.h"

// Look up the reference's handle in its world listener.
// The CrashLogger PDB prototype (59818@2026.10.24) suggests a void member. This
// reconstruction models the nullable receiver as an explicit parameter and infers
// the result from GetEntryValue at 0x407e00 and the zero result without a listener.
std::uint32_t Function2e9a90(TESObjectREFR* reference)
{
    std::uint32_t value = 0;
    auto* listener = Listener407aa0(reference);
    if (listener) {
        value = EntryValue407e00(listener, MakeKey2e9a90(reference));
    }
    return value;
}
