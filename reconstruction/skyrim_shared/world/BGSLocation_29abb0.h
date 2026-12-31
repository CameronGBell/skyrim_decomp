// Source exposure: mixed (sibling source; community headers; CrashLogger PDB names; class names from the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing, except FillUnloadedRefDataForRef, which follows the merged skyrim_shared/refs/TESObjectREFR_29a430.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSLocation::AddSpecialRef, from the Sibling source line below (CC0-1.0); FillUnloadedRefDataForRef, from the merged skyrim_shared/refs/TESObjectREFR_29a430.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_f4.cpp:180
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_o2.cpp:491 resembles BGSLocation::FillUnloadedRefDataForRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00740000_o2.cpp:94989 resembles TESObjectREFR::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_a_f2.cpp:419 resembles TESObjectREFR::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSLocation, TESObjectCELL, TESWorldSpace, TESObjectREFR: STANDIN EXE_RTTI
// AddSpecialRef, FillUnloadedRefDataForRef, SpecialRefDataArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLocationRefType, SpecialRefData, type, refData, UnloadedRefData, refID, parentSpaceID, cellKey, specialRefs, cellFlags, parentCell, GetCoordinates, IsInteriorCell, GetFormID, IsDeleted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// GetLocationRefType: GUESS(low); as in the merged skyrim/ai/Actor_6a9e50.h
// IsMaster, SpecialRefDataArray::Remove, MakeCellKey, kLocationMemoryContext, kNoCellKey, a_ref, a_data, a_index, a_count, a_x, a_y, unk20, unk30: GUESS(low)
// BSHandleRefObject, TESForm, BSTArray, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0980.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"

class BGSLocationRefType;

// The memory context that locations are handled in.
constexpr std::uint32_t kLocationMemoryContext = 0x6B;

// A cell key without an exterior cell: both coordinates are at their highest.
constexpr std::uint32_t kNoCellKey = 0x7FFF7FFF;

// Partial view: its slots and most members are left out.
class TESObjectCELL : public TESForm
{
public:
    void GetCoordinates(std::int32_t& a_x, std::int32_t& a_y);  // callee at 0x2bc660

    bool IsInteriorCell() const { return (cellFlags & 1) != 0; }

    std::uint64_t unk20[4];   // 20
    std::uint8_t  cellFlags;  // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

// Partial view: only its base is used here.
class TESWorldSpace : public TESForm
{
};

// A placed object. Partial view: its slots and the bases after the counted one are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    BGSLocationRefType* GetLocationRefType() const;  // callee at 0x301f50
    TESWorldSpace*      GetWorldSpace() const;       // callee at 0x2f3e00

    std::uint32_t GetFormID() const { return formID; }

    // Bit 0 of the flags; guess: the reference comes from a master file.
    bool IsMaster() const { return (formFlags & 1) != 0; }
    bool IsDeleted() const { return ((formFlags >> 5) & 1) != 0; }

    std::uint64_t  unk30[6];    // 30
    TESObjectCELL* parentCell;  // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// Puts the place of a cell in its world space into one number.
inline std::uint32_t MakeCellKey(std::int16_t a_x, std::int16_t a_y)
{
    return (static_cast<std::int32_t>(a_x) << 16) | static_cast<std::uint16_t>(a_y);
}

// Where a reference is while it is not loaded.
struct UnloadedRefData
{
    std::uint32_t refID;          // 0
    std::uint32_t parentSpaceID;  // 4
    std::uint32_t cellKey;        // 8
};

// A reference that the location knows by its role.
struct SpecialRefData
{
    BGSLocationRefType* type;     // 00
    UnloadedRefData     refData;  // 08
};
static_assert(sizeof(SpecialRefData) == 0x18, "SpecialRefData size");

class SpecialRefDataArray : public BSTArray<SpecialRefData>
{
public:
    // Takes out a number of elements from an index on and closes the gap.
    void Remove(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x29ded0
};

// Partial view up to the special references.
class BGSLocation : public TESForm
{
public:
    // Writes down where a reference is.
    static void FillUnloadedRefDataForRef(TESObjectREFR* a_ref, UnloadedRefData& a_data)  // callee at 0x29a430
    {
        if (!a_ref) {
            return;
        }
        a_data.refID = a_ref->GetFormID();
        TESWorldSpace* world = a_ref->GetWorldSpace();
        TESObjectCELL* cell = a_ref->parentCell;
        if (world) {
            a_data.parentSpaceID = world->formID;
            if (cell && !cell->IsInteriorCell()) {
                std::int32_t x;
                std::int32_t y;
                cell->GetCoordinates(x, y);
                a_data.cellKey = MakeCellKey(static_cast<std::int16_t>(x), static_cast<std::int16_t>(y));
            } else {
                a_data.cellKey = kNoCellKey;
            }
        } else {
            a_data.parentSpaceID = cell && cell->IsInteriorCell() ? cell->formID : 0;
            a_data.cellKey = kNoCellKey;
        }
    }

    void AddSpecialRef(TESObjectREFR* a_ref);  // compared: 0x29abb0

    std::uint64_t       unk20[10];    // 20
    SpecialRefDataArray specialRefs;  // 70
};
static_assert(offsetof(BGSLocation, specialRefs) == 0x70, "BGSLocation::specialRefs offset");
