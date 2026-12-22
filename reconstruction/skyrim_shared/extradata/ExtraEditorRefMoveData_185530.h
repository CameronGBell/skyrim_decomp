// Source exposure: mixed (community headers; the pinned image listing; the Fallout 3 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; type and member names are adapted from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraEditorRefMoveData: EXE_RTTI
// BSExtraData, BSExtraData::next, NiPoint3, OBJ_REFR, TESObjectREFR, TESObjectREFR::data, ExtraEditorRefMoveData::realAngle, ExtraEditorRefMoveData::realLocation, ExtraEditorRefMoveData::oldLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the members the code needs
// ExtraEditorRefMoveData::ExtraEditorRefMoveData: GUESS(low)
// unk00: GUESS(low)
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to
// momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while
// drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles
// NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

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

// A position or a set of angles.
struct NiPoint3
{
    NiPoint3() = default;

    // Copies the three components.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x = 0.0f;  // 00
    float y = 0.0f;  // 04
    float z = 0.0f;  // 08
};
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
