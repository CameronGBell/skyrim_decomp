// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// BSMultiBoundShape, unk10, pad14: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtuals from slot 0x25 up to 0x2C are placeholders
// BSMultiBoundShape::GetWithinPoint, BSMultiBoundShape::SetCenter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slots 0x2C and 0x2D
// BSMultiBoundAABB, BSMultiBoundAABB::GetWithinPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// center, size, pad18, pad28, pad38, pad3C: CRASHLOGGER_PDB(59818@2026.10.24); layout names from the CrashLogger type, offsets checked against the listing
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); plain data here
// Unk_25, Unk_26: GUESS(low); placeholders that put GetWithinPoint at its slot
// Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names as in the community header, bodies unknown
#pragma once

#include <cstdint>
#include "NiPoint3_fe54f0.h"
#include "NiObject.h"

class BSMultiBoundShape : public NiObject
{
public:
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual bool GetWithinPoint(const NiPoint3& a_pos);  // 2C
    virtual void SetCenter(const NiPoint3& a_center);    // 2D

    std::uint32_t unk10;  // 10
    std::uint32_t pad14;  // 14
};

class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    bool GetWithinPoint(const NiPoint3& a_pos) override;  // 2C

    std::uint32_t pad18;  // 18
    NiPoint3 center;      // 1C
    std::uint32_t pad28;  // 28
    NiPoint3 size;        // 2C
    std::uint32_t pad38;  // 38
    std::uint32_t pad3C;  // 3C
};
