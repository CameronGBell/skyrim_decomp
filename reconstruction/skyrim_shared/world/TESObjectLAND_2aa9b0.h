// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND, TESChildCell, TESFile: EXE_RTTI
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, OBJ_LAND, flags, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::Function2aa9b0, TESObjectLAND::Function2aeef0, LandReadBuffer, unk00, unk08, unk10, unk18, unk20, unk28, point, unk3C, unk40, unk48, a_source, a_buffer, a_kind, scratch, kFlagLoaded: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../forms/TESForm.h"

class TESFile;

struct OBJ_LAND
{
    std::uint32_t flags;  // 0
};

struct NiPoint3
{
    float x{ 0.0f };  // 0
    float y{ 0.0f };  // 4
    float z{ 0.0f };  // 8
};

// Scratch space the reader fills; only its point starts out cleared.
struct LandReadBuffer
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    NiPoint3      point;  // 30
    std::uint32_t unk3C;  // 3C
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
};

static_assert(offsetof(LandReadBuffer, point) == 0x30, "scratch point offset");

class TESChildCell
{
public:
    virtual ~TESChildCell();
};

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    enum : std::uint32_t
    {
        kFlagLoaded = 1u << 2
    };

    void Function2aa9b0(TESFile* a_source);  // compared: 0x2aa9b0
    bool Function2aeef0(LandReadBuffer* a_buffer, TESFile* a_source, std::uint32_t a_kind);

    OBJ_LAND      data;   // 28
};
static_assert(offsetof(TESObjectLAND, data) == 0x28, "land data offset");
