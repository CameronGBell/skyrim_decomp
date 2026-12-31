// Source exposure: mixed (community declarations and CrashLogger PDB names, through the included headers; sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee3ed0 NiStream::RemoveObject
// CI hash: 0xee3ed0 ?RemoveObject@NiStream@@QEAAXPEAVNiObject@@@Z
// Adapted bodies: none in this file; the included headers name theirs
#include "NiStream_ee3ed0.h"

// Takes an object off the list of top objects.
void NiStream::RemoveObject(NiObject* a_object)
{
    for (std::uint32_t i = 0; i < topObjects.m_uiSize; ++i) {
        if (a_object == topObjects.m_pBase[i]._ptr) {
            topObjects.RemoveAt(i);
            return;
        }
    }
}
