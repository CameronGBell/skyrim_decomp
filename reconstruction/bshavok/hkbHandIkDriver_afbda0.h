// Source exposure: mixed (pinned image listing and RTTI, CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction using the shared object and array declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbHandIkDriver: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbHandIkDriver_afbda0, header, hands: STANDIN GUESS(low); partial layout of hkbHandIkDriver with its reference header shown as a member
// HandState, first, second, unk08, unk38: STANDIN GUESS(low); two embedded objects are destroyed per entry
#pragma once

#include "bshavok/hkbNode.h"
#include "bshavok/hkHeapArray_b96a60.h"

// The common base has no owned data to release.
inline hkBaseObject::~hkBaseObject() = default;

struct hkbHandIkDriver_afbda0
{
    struct HandState
    {
        hkBaseObject first;
        std::uint8_t unk08[0x28];
        hkBaseObject second;
        std::uint8_t unk38[0xB8];
    };

    ~hkbHandIkDriver_afbda0();

    hkReferencedObject     header;
    hkHeapArray<HandState> hands;
};

static_assert(offsetof(hkbHandIkDriver_afbda0, hands) == 0x10, "Hand array offset");
static_assert(offsetof(hkbHandIkDriver_afbda0::HandState, second) == 0x30, "Second object offset");
static_assert(sizeof(hkbHandIkDriver_afbda0::HandState) == 0xF0, "Hand state size");
