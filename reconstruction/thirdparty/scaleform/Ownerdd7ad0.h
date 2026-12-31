// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// Ownerdd7ad0, Functiondd7ad0, weak, unk00, resolved, held, result: GUESS(low)
// WeakPointer, WeakProxy: from Ownerd91cf0.h, labelled there
// GMemoryHeap, g_globalHeap, Free, GRefCountNTSImpl, AddRef, Release: from GRefCountImplCore.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Ownerd91cf0.h"

class Ownerdd7ad0
{
public:
    GRefCountNTSImpl* Functiondd7ad0();  // compared: 0xdd7ad0

    std::uint64_t unk00[0xD];  // 00
    WeakPointer   weak;        // 68
};
static_assert(offsetof(Ownerdd7ad0, weak) == 0x68, "Ownerdd7ad0::weak offset");
