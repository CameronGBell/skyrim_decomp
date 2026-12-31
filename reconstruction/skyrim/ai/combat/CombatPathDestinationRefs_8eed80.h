// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: sibling game-code names and bodies, fo4-private, the public Fallout 4 sibling, 2013 map names, CrashLogger PDB names, community headers).
// Code origin: original; the class is written from the pinned image listing, the array comes from the included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_7_o2.cpp:1279 (names only, through the merged CombatPathUtilities_8ecf80.h; not opened for this file)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411f7cb0.cpp:290 (names only, the same way)
// CombatPathDestination, CombatPathDestinationRef, CombatPathDestinationRefs: EXE_RTTI STANDIN; as in the merged CombatPathUtilities_8ecf80.h, whose array class has no constructors
// CombatPathDestinationRef::hRef, CombatPathDestinationRef::Location, CombatPathDestinationRef::fRadius, CombatPathDestinationRef::UpdateRefTimer, CombatPathDestinationRefs::ReferenceArray, arReferenceArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through that merged header
// TESForm, BGSWorldLocation, BGSWorldLocation::pos, BGSWorldLocation::cellOrWorldSpace, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceTuple, g_float19675c0, a_other: GUESS(low); the float is named as in the merged CombatPathT_8e8f40.h
// AITimer, BSPointerHandle, BSTTuple, NiPoint3, g_zeroPoint331c458: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "../../../bscore/BSTArray_ce0a20.h"
#include "../../../bscore/BSTTuple_65a5d0.h"
#include "../../../gamebryo/nimain/NiPoint3_331c458.h"
#include "../../../skyrim_shared/refs/BSPointerHandle_194880.h"
#include "CombatObject_80a0b0.h"

class TESForm;
class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// A reference and how near to it the path is to come.
using ReferenceTuple = BSTTuple<ObjectRefHandle, float>;

extern const float g_float19675c0;  // data at 0x19675c0, holds minus one

// A point and the cell or world space it lies in.
struct BGSWorldLocation
{
    // Starts at the zero point, in no space.
    BGSWorldLocation() : pos(g_zeroPoint331c458), cellOrWorldSpace(nullptr) {}

    NiPoint3 pos;               // 00
    TESForm* cellOrWorldSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// The destination half of a combat path.
class CombatPathDestination
{
};

// Leads to a reference.
class CombatPathDestinationRef : public CombatPathDestination
{
public:
    // Starts without a reference and at the zero point; the minus one presumably means unset.
    CombatPathDestinationRef() :
        fRadius(g_float19675c0),
        UpdateRefTimer()
    {
    }

    ObjectRefHandle  hRef;            // 00
    BGSWorldLocation Location;        // 08; one member for the point and the space, which starts it at 08
    float            fRadius;         // 20
    AITimer          UpdateRefTimer;  // 24
};
static_assert(sizeof(CombatPathDestinationRef) == 0x30, "CombatPathDestinationRef size");

// Leads to the best of several references.
class CombatPathDestinationRefs : public CombatPathDestinationRef
{
public:
    explicit CombatPathDestinationRefs(const BSTArray<ReferenceTuple, BSScrapArrayAllocator>& arReferenceArray);  // compared: 0x8eeeb0
    CombatPathDestinationRefs(const CombatPathDestinationRefs& a_other);                                           // compared: 0x8eed80

    BSTArray<ReferenceTuple, BSTArrayHeapAllocator> ReferenceArray;  // 30
};
static_assert(sizeof(CombatPathDestinationRefs) == 0x48, "CombatPathDestinationRefs size");
