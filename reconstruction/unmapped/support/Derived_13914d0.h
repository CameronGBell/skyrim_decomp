// Source exposure: mixed (reconstruction/unmapped/support/FreeFunction_14799e0.h, unmapped/support/Buffer1390b30.h and unmapped/support/CheckedOptional.h, labelled there; through the included headers, community headers and the public Fallout 4 sibling decompilation, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the form of the destructor follows reconstruction/unmapped/support/FreeFunction_14799e0.h.
// Adapted bodies: none
// 0x13914d0 Derived_13914d0::~Derived_13914d0
// Derived_13914d0, buffer048, unk060, buffer090, unk0A8, buffer0F0, unk110, unk310, unk320, callback: GUESS(low)
// BaseA_14799e0, BaseB_14799e0, BufferHolder_14799e0, CallbackHolder_14799e0, Unregister_14799e0: from FreeFunction_14799e0.h, labelled there
// CheckedOptional, Buffer1390b30: from the included headers, labelled there
#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <memory>

#include "Buffer1390b30.h"
#include "CheckedOptional.h"
#include "FreeFunction_14799e0.h"

// guess: an object with the same two bases as Derived_14799e0 and its own buffers and callback.
struct Derived_13914d0 : BaseA_14799e0, BaseB_14799e0
{
    BufferHolder_14799e0                          buffer048;    // 048
    std::uint8_t                                  unk060[0x30]; // 060
    BufferHolder_14799e0                          buffer090;    // 090
    CheckedOptional<std::array<std::uint64_t, 8>> unk0A8;       // 0A8
    Buffer1390b30                                 buffer0F0;    // 0F0
    std::uint8_t                                  unk110[0x200];  // 110
    std::weak_ptr<void>                           unk310;       // 310
    std::uint64_t                                 unk320;       // 320
    CallbackHolder_14799e0                        callback;     // 328

    ~Derived_13914d0() override;  // compared: 0x13914d0
};
static_assert(offsetof(Derived_13914d0, unk0A8) == 0xA8, "Derived_13914d0::unk0A8 offset");
static_assert(offsetof(Derived_13914d0, buffer0F0) == 0xF0, "Derived_13914d0::buffer0F0 offset");
static_assert(offsetof(Derived_13914d0, callback) == 0x328, "Derived_13914d0::callback offset");
