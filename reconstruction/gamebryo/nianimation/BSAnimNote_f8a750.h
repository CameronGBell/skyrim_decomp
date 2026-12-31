// Source exposure: mixed (image RTTI; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf8a750 BSAnimNote::IsEqual
// BSAnimNote: EXE_RTTI; BSAnimNote derives from NiObject
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// NiObject::IsEqual, BSAnimNote::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAnimNote::type, BSAnimNote::time, a_object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../nimain/NiObject.h"

class BSAnimNote : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;  // compared: 0xf8a750

    // 10
    std::uint32_t type;
    // 14
    float time;
};
static_assert(offsetof(BSAnimNote, type) == 0x10, "type offset");
static_assert(offsetof(BSAnimNote, time) == 0x14, "time offset");
