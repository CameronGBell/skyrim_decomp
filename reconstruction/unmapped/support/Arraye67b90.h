// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp, partly through Arrayd36de0_d36de0.h; the pinned image listing).
// Code origin: twin of the matched 0xd36de0 (thirdparty/scaleform/Arrayd36de0_d36de0): the heap, allocation-info and policy declarations are included from that header. Layout and role for this instance are inferred.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Arraye67b90::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT), through that twin.
// GArrayDataBase::Reserve, GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, members and parameters of Arraye67b90
// Arraye67b90: STANDIN GUESS(low); the element type is not known
// kElementSize: GUESS(low)
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/Arrayd36de0_d36de0.h"

// A growable Scaleform array whose element type is not known, so its block is untyped; only its reserve is compared.
struct Arraye67b90
{
    static constexpr UPInt kElementSize = 0x158;

    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);

    void* data;                  // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};
