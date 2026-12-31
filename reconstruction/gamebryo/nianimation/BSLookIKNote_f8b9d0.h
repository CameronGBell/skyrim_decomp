// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLookIKNote, BSAnimNote: EXE_RTTI
// NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiObject.h
// IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk18, unk1C, a_candidate: GUESS(low)
#pragma once

#include <cstdint>
#include "../nimain/NiObject.h"

class BSAnimNote : public NiObject
{
public:
    bool IsEqual(NiObject* a_candidate) override;

    std::uint64_t unk10;
};

class BSLookIKNote : public BSAnimNote
{
public:
    // Equal when the base note matches and both look-at values agree.
    bool IsEqual(NiObject* a_candidate) override;  // compared: 0xf8b9d0

    // 18
    float         unk18;
    // 1C
    std::uint32_t unk1C;
};
static_assert(0x20 == sizeof(BSLookIKNote), "the note ends after the look-at values");
