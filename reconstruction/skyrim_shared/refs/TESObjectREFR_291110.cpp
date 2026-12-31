// Source exposure: mixed (the pinned image listing and the shared extra data header, including community,
// CrashLogger and FO4 symbol names and F3 and F4 sibling references).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// 0x291110 TESObjectREFR::Function291110
// Adapted bodies: none
#include "TESObjectREFR_291110.h"

// Reports whether an attached reference carries the flag of its 0xA5 record; a null reference does not.
bool TESObjectREFR::Function291110(TESObjectREFR* a_ref)
{
    if (!a_ref) {
        return false;
    }
    if (g_loadedGridCount207b628 > g_gridsToLoad2079eb0) {
        return true;
    }
    if (!a_ref->parentCell) {
        return true;
    }
    const std::uint8_t attached = static_cast<std::uint8_t>((a_ref->parentCell->cellFlags >> 13) & 1u);
    if (attached == 0) {
        return true;
    }
    if (a_ref->GetFullLODRef()) {
        return true;
    }
    BSExtraData* extra = a_ref->extraList.GetByType(static_cast<ExtraDataType>(0xA5));
    if (!extra) {
        return false;
    }
    bool result = false;
    Function292ef0(extra, &result);
    return result;
}
