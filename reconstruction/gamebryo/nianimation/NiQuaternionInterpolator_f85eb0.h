// Source exposure: mixed (community headers; the pinned image listing; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the listing; the reference-release body resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:28 (DecRefCount), MIT
// NiQuaternionInterpolator, NiKeyBasedInterpolator, NiRotData: EXE_RTTI
// NiRefObject, ~NiRefObject, DeleteThis, DecRefCount, _refCount, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiKeyBasedInterpolator::~NiKeyBasedInterpolator, unk0C, unk10, unk18, unk30, interpData: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>
#include "NiRefObject_f63150.h"

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;
};

class NiRotData : public NiRefObject
{
public:
    std::uint8_t unk10[0x20];
};

class NiKeyBasedInterpolator : public NiRefObject
{
public:
    NiKeyBasedInterpolator();
    ~NiKeyBasedInterpolator() override;

    // 10
    std::uint64_t unk10;
};

class NiQuaternionInterpolator : public NiKeyBasedInterpolator
{
public:
    NiQuaternionInterpolator();

    // 18
    std::uint8_t unk18[0x10];
    // 28
    NiPointer<NiRotData> interpData;
    // 30
    std::uint64_t unk30;
};
static_assert(0x38 == sizeof(NiQuaternionInterpolator), "size passed to the deleting destructor");
