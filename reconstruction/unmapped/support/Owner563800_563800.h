// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner563800, Owner563800::SetHeldObject563800, unk00, enabledC8, unkCC, heldObject, HeldBase563800, HeldObject563800, unk08: GUESS(low); the owner class is not identified
// NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

// The first base of the held object; it only puts the reference count at its place.
class HeldBase563800
{
public:
    virtual ~HeldBase563800();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(HeldBase563800) == 0x20, "the reference count base starts at 0x20");

class HeldObject563800 : public HeldBase563800, public BSHandleRefObject
{
};

class Owner563800
{
public:
    void SetHeldObject563800(HeldObject563800* a_object);

    std::uint8_t                unk00[0xC8];  // 00
    std::uint32_t               enabledC8;    // C8
    std::uint8_t                unkCC[0xC];   // CC
    NiPointer<HeldObject563800> heldObject;   // D8
};
static_assert(offsetof(Owner563800, enabledC8) == 0xC8, "Owner563800::enabledC8 offset");
static_assert(offsetof(Owner563800, heldObject) == 0xD8, "Owner563800::heldObject offset");
