// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlaceTracker863730, Update, Update863f50, Point863730, a_reference, angle, finished, handle, endTime, position, reference, unk00, unk30, x, y, z, g_clock324430c, ObjectRefHandle, RefPtr17ebe0: GUESS(low)
// TESForm: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/forms/TESForm.h, which names its own source
// TESObjectREFR: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESObjectREFR::data, OBJ_REFR::angle, OBJ_REFR::location: from skyrim_shared/refs/TESObjectREFR_2e6f30.h, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct Point863730
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

extern float g_clock324430c;  // data at 0x324430c

class PlaceTracker863730
{
public:
    // Takes over the place of the reference; true when there is no reference or endTime has passed.
    bool Update();  // compared: 0x863730

    void Update863f50(TESObjectREFR* a_reference);  // callee at 0x863f50, declared only

    std::uint8_t    unk00[0x14];   // 00
    ObjectRefHandle handle;        // 14
    Point863730     position;      // 18
    Point863730     angle;         // 24
    std::uint8_t    unk30[0x10];   // 30
    float           endTime;       // 40
};
static_assert(offsetof(PlaceTracker863730, endTime) == 0x40, "PlaceTracker863730::endTime offset");
