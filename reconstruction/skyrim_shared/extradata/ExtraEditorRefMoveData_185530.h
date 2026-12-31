// Source exposure: mixed (community headers; the pinned image listing; the Fallout 3 sibling, named by the origin check only, executable RTTI).
// Code origin: original reconstruction from the pinned image listing; type and member names are adapted from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraEditorRefMoveData: EXE_RTTI
// BSExtraData, BSExtraData::next, OBJ_REFR, TESObjectREFR, TESObjectREFR::data, ExtraEditorRefMoveData::realAngle, ExtraEditorRefMoveData::realLocation, ExtraEditorRefMoveData::oldLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the members the code needs
// ExtraEditorRefMoveData::ExtraEditorRefMoveData: GUESS(low)
// unk00: GUESS(low)
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles the former NiPoint3::operator= (not opened while drafting, CC0-1.0)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

// The base of every extra data entry.
class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData() {}
    virtual std::uint32_t GetType() const = 0;

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The placement data of a reference.
struct OBJ_REFR
{
    void*    objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};

// A placed object in the world.
class TESObjectREFR
{
public:
    std::uint8_t unk00[0x40];  // 00
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// Where a reference was placed before it was moved.
class ExtraEditorRefMoveData : public BSExtraData
{
public:
    explicit ExtraEditorRefMoveData(const TESObjectREFR* a_ref);  // compared: 0x185530
    std::uint32_t GetType() const override;

    NiPoint3 realAngle;     // 10
    NiPoint3 realLocation;  // 1C
    NiPoint3 oldLocation;   // 28
};
static_assert(offsetof(ExtraEditorRefMoveData, realAngle) == 0x10, "ExtraEditorRefMoveData::realAngle offset");
static_assert(offsetof(ExtraEditorRefMoveData, oldLocation) == 0x28, "ExtraEditorRefMoveData::oldLocation offset");
static_assert(sizeof(ExtraEditorRefMoveData) == 0x38, "ExtraEditorRefMoveData size");
