// Source exposure: mixed (sibling symbol map; binary-analysis of the pinned image; community headers; RTTI).
// Code origin: original declarations for destruction and streaming from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiObject, NiPSysModifier: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial layouts for destruction and streaming
// ~BSFixedString, ~NiRefObject, ~NiObject, ~NiPSysModifier, name: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ms_uiObjects: GUESS(low); the count of live reference-counted objects, as in BSFaceGenMorphDataHair_4387f0.h
// unk08, unk18: GUESS(low); members the destructor does not read
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
// NiStream, NiPSysModifier::LoadBinary: GUESS(low)
// NiPSysModifier::SaveBinary: SYMBOLS(tesv-2013-map)
#pragma once

#include <intrin.h>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

class NiStream;

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // every reference-counted object leaves the live count when destroyed
        _InterlockedDecrement(&ms_uiObjects);
    }

    // volatile: the live-object count is changed by interlocked operations from several threads
    static volatile long ms_uiObjects;

    std::uint8_t unk08[0x8];  // 08
};

class NiObject : public NiRefObject
{
public:
    ~NiObject() override {}
};

class NiPSysModifier : public NiObject
{
public:
    ~NiPSysModifier() override;

    // Derived modifiers call the base implementation directly.
    void LoadBinary(NiStream& a_stream);
    void SaveBinary(NiStream& a_stream);

    BSFixedString name;        // 10
    std::uint8_t  unk18[0x18];  // 18
};
static_assert(sizeof(NiPSysModifier) == 0x30, "size from the deleting destructor");
