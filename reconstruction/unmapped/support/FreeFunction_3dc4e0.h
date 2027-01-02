// Source exposure: mixed (community declarations; CrashLogger PDB names; F4 sibling names and F3/F4 sibling bodies the origin check flagged as similar, not opened; the pinned image listing; declarations of the included project headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; uses the included project headers for arrays, handle lookup, and condition parameters.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm, TESObjectREFR, BGSLocation, BGSLocAlias, TESCondition, TESCondition::IsTrue, TESQuest, TESDataHandler, ExtraDataList, NiPoint3, OBJ_REFR, Calendar, formFlags, formID, data, location, extraList, worldLocMarker, cleared, flags, conditions, formArrays, IsDeleted, x, y, z, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Calendar::GetHoursPassed: CRASHLOGGER_PDB(59818@2026.10.24)
// GetAllGoodLocationsFunctor, SetLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names also used in skyrim_shared/quest/TESQuest_3d7b90.h
// Function3dc4e0, IsFormReserved, CanLocBeAlias, QAllowReserved, QAllowCleared, ObjectRefHandle, ObjectRefHandlePtr, g_calendar21a05d0, Function29a9c0, QConditions, alias, testRef, clearedLocs, unclearedLocs, quest, a_handler, a_type, a_functor, a_loc, a_allowReserved, a_allowCleared, a_hours, a_flag, a_location, a_params, a_formID, a_form, kDeletedBit, kAllowReservedBit, kAllowClearedBit, kFormTypeCount, unk00, unk08, unk18, unk20, unk30, unk60, unk64, loc, allowCleared, allowReserved, valid, hMarker, spMarker, params, it: GUESS(low)
// BSTArray, BSScrapArray, BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_301750.h, labelled there
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// ConditionCheckParams: from skyrim_shared/conditions/ConditionCheckParams_4a6660.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_301750.h"
#include "../../skyrim_shared/conditions/ConditionCheckParams_4a6660.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSLocation;
class TESQuest;
class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// A three-component world position.
struct NiPoint3
{
    // Copies all three coordinates.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

// Placement data of a reference.
struct OBJ_REFR
{
    std::uint8_t unk00[0x14];  // 00
    NiPoint3     location;     // 14
};
static_assert(offsetof(OBJ_REFR, location) == 0x14, "OBJ_REFR::location offset");
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Base record of game forms.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint64_t unk18;      // 18
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Extra data attached to a reference.
class ExtraDataList
{
public:
    void SetLocation(BGSLocation* a_location);  // callee at 0x16a220
};

// A placed object reference.
class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    std::uint8_t  unk30[0x10];  // 30
    OBJ_REFR      data;         // 40
    std::uint64_t unk60[2];     // 60
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// Game calendar singleton providing elapsed time.
class Calendar
{
public:
    std::uint32_t GetHoursPassed();  // callee at 0x646040
};

extern Calendar* g_calendar21a05d0;  // data at 0x21a05d0

bool IsFormReserved(std::uint32_t a_formID);  // callee at 0x3d5810

// Partial view of a quest form.
class TESQuest : public TESForm
{
};

// A world location record.
class BGSLocation : public TESForm
{
public:
    static constexpr std::uint32_t kDeletedBit = 5;

    // Reports whether this location record is flagged as deleted.
    bool IsDeleted() const { return (formFlags >> kDeletedBit) & 1; }

    bool Function29a9c0(std::uint32_t a_hours, bool a_flag);  // callee at 0x29a9c0

    std::uint64_t   unk20[8];        // 20
    ObjectRefHandle worldLocMarker;  // 60
    std::uint8_t    unk64[0x88];     // 64
    bool            cleared;         // EC
};
static_assert(offsetof(BGSLocation, worldLocMarker) == 0x60, "BGSLocation::worldLocMarker offset");
static_assert(offsetof(BGSLocation, cleared) == 0xEC, "BGSLocation::cleared offset");

// Condition chain evaluated against a ConditionCheckParams context.
class TESCondition
{
public:
    bool IsTrue(ConditionCheckParams& a_params) const;  // callee at 0x4a6e70
};

// A quest location alias holding acceptance flags and conditions.
class BGSLocAlias
{
public:
    static constexpr std::uint32_t kAllowReservedBit = 9;
    static constexpr std::uint32_t kAllowClearedBit = 16;

    // Reports whether the alias allows already-reserved locations.
    bool QAllowReserved() const { return (flags >> kAllowReservedBit) & 1; }

    // Reports whether the alias allows cleared locations.
    bool QAllowCleared() const { return (flags >> kAllowClearedBit) & 1; }

    // Returns the alias's condition list.
    TESCondition* QConditions() const { return conditions; }

    std::uint8_t  unk00[0x1C];  // 00
    std::uint32_t flags;        // 1C
    std::uint8_t  unk20[0x38];  // 20
    TESCondition* conditions;   // 58
};
static_assert(offsetof(BGSLocAlias, flags) == 0x1C, "BGSLocAlias::flags offset");
static_assert(offsetof(BGSLocAlias, conditions) == 0x58, "BGSLocAlias::conditions offset");

// Collects candidate locations that satisfy a quest location alias.
class GetAllGoodLocationsFunctor
{
public:
    // Checks whether a location passes reserved and cleared checks for the alias.
    static bool CanLocBeAlias(BGSLocation* a_loc, bool a_allowReserved, bool a_allowCleared)
    {
        return (a_allowReserved || !IsFormReserved(a_loc->formID)) &&
               (a_allowCleared || !a_loc->Function29a9c0(g_calendar21a05d0->GetHoursPassed(), false));
    }

    // Evaluates one form as a location and appends qualifying entries to the cleared or uncleared list.
    void operator()(TESForm* a_form)
    {
        BGSLocation* const loc = static_cast<BGSLocation*>(a_form);
        if (!loc->IsDeleted()) {
            const bool allowCleared = alias->QAllowCleared();
            const bool allowReserved = alias->QAllowReserved();
            const bool valid = CanLocBeAlias(loc, allowReserved, allowCleared);
            if (valid) {
                testRef->extraList.SetLocation(loc);
                const ObjectRefHandle    hMarker = loc->worldLocMarker;
                const ObjectRefHandlePtr spMarker(hMarker);
                if (spMarker) {
                    testRef->data.location = spMarker->data.location;
                }
                ConditionCheckParams params(testRef.get(), nullptr, const_cast<TESQuest*>(quest));
                if (alias->QConditions()->IsTrue(params)) {
                    if (loc->cleared) {
                        clearedLocs->Add(loc);
                    } else {
                        unclearedLocs->Add(loc);
                    }
                }
            }
        }
    }

    const BGSLocAlias*          alias;          // 00
    NiPointer<TESObjectREFR>    testRef;        // 08
    BSScrapArray<BGSLocation*>* clearedLocs;    // 10
    BSScrapArray<BGSLocation*>* unclearedLocs;  // 18
    const TESQuest*             quest;          // 20
};
static_assert(offsetof(GetAllGoodLocationsFunctor, quest) == 0x20, "GetAllGoodLocationsFunctor::quest offset");

// Partial view of the form registry containing per-type form arrays.
class TESDataHandler
{
public:
    static constexpr std::size_t kFormTypeCount = 138;

    std::uint8_t       unk00[0x10];                 // 00
    BSTArray<TESForm*> formArrays[kFormTypeCount];  // 10
};
static_assert(offsetof(TESDataHandler, formArrays) == 0x10, "TESDataHandler::formArrays offset");

void Function3dc4e0(TESDataHandler* a_handler, std::uint8_t a_type, GetAllGoodLocationsFunctor& a_functor);  // compared: 0x3dc4e0
