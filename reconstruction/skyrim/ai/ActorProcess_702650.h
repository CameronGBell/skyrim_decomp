// Source exposure: mixed (run-time type information of the image; community declarations; sibling game code; the pinned image listing).
// Code origin: the body follows the merged unit TESObjectCELL_2c7200; the owner and its layout are from the declarations labelled below and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); a similar body, named by the included header
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); a similar body, named by the included header
// ActorProcess_702650: STANDIN EXE_RTTI; ActorProcess, the class of the functions around this address, as declared in ActorProcess_700020.h
// middleLow, middleHigh, high, HighProcessData, HighProcessData::unk1E8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in skyrim_shared/world/TESObjectCELL_2c7200.h
// Function702650: GUESS(low)
// Adapted bodies: the conditional return of a counted pointer, from reconstruction/skyrim_shared/world/TESObjectCELL_2c7200.cpp.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/TESObjectCELL_2c7200.h"
#include "ActorProcess_700020.h"

struct MiddleHighProcessData;
struct MiddleLowProcessData;

// The merged ActorProcess keeps `high` private, so this partial view declares the three data pointers itself.
class ActorProcess_702650
{
public:
    // Returns the counted object at 0x1E8 of the high process data, or null when there is no such data.
    NiRefObject* Function702650();  // compared: 0x702650

    MiddleLowProcessData*  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
    HighProcessData*       high;        // 10
};
static_assert(offsetof(ActorProcess_702650, high) == 0x10, "ActorProcess_702650::high offset");
static_assert(offsetof(HighProcessData, unk1E8) == 0x1E8, "HighProcessData::unk1E8 offset");
