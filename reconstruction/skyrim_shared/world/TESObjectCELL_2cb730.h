// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESFullName, ExtraDataList: EXE_RTTI
// NiPoint3, x, y, z, fullName, grassCreateLock, grassTaskLock, cellFlags, cellGameFlags, cellState, autoWaterLoaded, cellDetached, pad047, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// TESObjectCELL::Function2cb730, ExtraDataList::Function1742a0, niPointZero, a_out, a_source, result: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstdint>
#include "../../bscore/BSSpinLock.h"
#include "../forms/TESForm.h"

class NiPoint3
{
public:
    NiPoint3() = default;
    NiPoint3(const NiPoint3& a_source) : x(a_source.x), y(a_source.y), z(a_source.z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// The shared zero point.
extern NiPoint3 niPointZero;

class ExtraDataList
{
public:
    // Overwrites a_out with the point its extra data holds, when it has one.
    void Function1742a0(NiPoint3& a_out) const;
};

class TESFullName
{
public:
    virtual ~TESFullName();

    const char* fullName;  // 08
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    NiPoint3 Function2cb730() const;  // compared: 0x2cb730

    BSSpinLock    grassCreateLock;  // 30
    BSSpinLock    grassTaskLock;    // 38
    std::uint16_t cellFlags;        // 40
    std::uint16_t cellGameFlags;    // 42
    std::uint8_t  cellState;        // 44
    bool          autoWaterLoaded;  // 45
    bool          cellDetached;     // 46
    std::uint8_t  pad047;           // 47
    ExtraDataList extraList;        // 48
};
