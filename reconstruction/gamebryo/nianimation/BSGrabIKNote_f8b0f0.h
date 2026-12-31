// Source exposure: mixed (image RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGrabIKNote, BSAnimNote: EXE_RTTI; BSGrabIKNote derives from BSAnimNote and NiObject
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiObject::IsEqual, BSAnimNote::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGrabIKNote::IsEqual, BSAnimNote::unk10, BSGrabIKNote::grabbed, BSGrabIKNote::weight, BSGrabIKNote::side: GUESS(low)
#pragma once

#include <cstdint>
#include "../nimain/NiObject.h"

class BSAnimNote : public NiObject
{
public:
    bool IsEqual(NiObject* other) override;

    // 10
    std::uint64_t unk10;
};

class BSGrabIKNote : public BSAnimNote
{
public:
    bool IsEqual(NiObject* other) override;

    // 18
    std::uint32_t grabbed;
    // 1C
    float weight;
    // 20
    std::uint32_t side;
};
