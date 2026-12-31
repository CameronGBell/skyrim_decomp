// Source exposure: mixed (the pinned image listing; declarations of skyrim_shared/refs/TESObjectREFR_345aa0.h, labelled there).
// Code origin: written from the pinned image listing on the lists and the lock of skyrim_shared/refs/TESObjectREFR_345aa0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x345830 Function345830
// CI hash: 0x345830 ?Function345830@@YAXPEAVTESObjectREFR@@_N@Z
// Labels: in the header.
// Adapted bodies: none.
#include "FreeFunction_345830.h"

// Takes the reference off the list at 0x31dfbc8 and puts it, once, on one of the two other lists.
void Function345830(TESObjectREFR* a_ref, bool a_fadeOut)
{
    EnterCriticalSection(&gRefListLock);
    if (a_ref) {
        g_refList31dfbc8.Remove(a_ref, nullptr, nullptr);
        if (!a_fadeOut) {
            if (!IsInRefList345830(g_refList31dfbb8, a_ref)) {
                g_refList31dfbb8.AddHead(a_ref, nullptr, nullptr);
            }
        } else {
            if (!IsInRefList345830(g_refList31dfbe8, a_ref)) {
                g_refList31dfbe8.AddHead(a_ref, nullptr, nullptr);
            }
        }
    }
    LeaveCriticalSection(&gRefListLock);
}
