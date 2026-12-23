// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: array layout follows the matched 0xd990a0 (thirdparty/scaleform/GFxEditTextCharacter_d990a0), whose header supplies the allocator and policy declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Arraye67e10, Arraye67e10::Reserve, Arraye67e10::data, Arraye67e10::size, Arraye67e10::policy, a_heapAddr, a_newCapacity: GUESS(low) STANDIN; the owning array type is not identified
// GMatrix2D: declared and labelled in the included header; the caller at 0xe68270 makes each new element an identity matrix and then copies six floats into it
#pragma once

#include "GFxEditTextCharacter_d990a0.h"
#include "GMatrix2D.h"

// A growable Scaleform array of matrices; only its reserve is compared.
struct Arraye67e10
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);

    GMatrix2D* data;             // 00
    UPInt size;                  // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(offsetof(Arraye67e10, policy) == 0x10, "policy offset");
