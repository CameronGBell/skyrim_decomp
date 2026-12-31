// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, read through declaration lines only, and through the included bscore/BSTArray.h and skyrim_shared/actors/BGSHeadPart_390a50.h; the 2013 map of this game, through BGSHeadPart_390a50.h; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// TESRace, BGSHeadPart: EXE_RTTI
// TESRace::faceRelatedData, FaceRelatedData, FaceRelatedData::headParts, BGSHeadPart::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, size, HeadPartType, GetMustHeadPartBeUnique: from the included headers, labelled there
// TESRace::ReplaceHeadPart, TESRace::AddHeadPart, HeadPartArray, HeadPartArray::Find, HeadPartArray::RemoveAt, kNoIndex, a_sex, a_part, a_item, a_index, a_count, previous, part, type, found: GUESS(low)
// TESRace::unk000, FaceRelatedData::unk00, HeadPart3e6670::unk00, HeadPart3e6670::unk70, HeadPart3e6670: GUESS(low) STANDIN; the head part with the member that BGSHeadPart_390a50.h leaves out
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSTArray.h"
#include "../../../../reconstruction/skyrim_shared/actors/BGSHeadPart_390a50.h"

// A head part with its type, which BGSHeadPart_390a50.h leaves out.
class HeadPart3e6670 : public BGSHeadPart
{
public:
    std::uint8_t unk00[0x6C];  // 00
    HeadPartType type;         // 6C
    std::uint8_t unk70[0xB0];  // 70
};
static_assert(offsetof(HeadPart3e6670, type) == 0x6C, "HeadPart3e6670::type at 0x6C");
static_assert(sizeof(HeadPart3e6670) == 0x120, "HeadPart3e6670 is 0x120 bytes");

// The head parts a race offers one sex.
class HeadPartArray : public BSTArray<HeadPart3e6670*>
{
public:
    // The index that stands for "none".
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // The index of the first element equal to a_item, or kNoIndex.
    std::uint32_t Find(HeadPart3e6670* a_item) const
    {
        std::uint32_t found = kNoIndex;
        for (std::uint32_t i = 0; i < size && found == kNoIndex; ++i) {
            if (static_cast<HeadPart3e6670**>(data)[i] == a_item) {
                found = i;
            }
        }
        return found;
    }

    // Removes a_count elements from a_index on.
    void RemoveAt(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x391110
};
static_assert(sizeof(HeadPartArray) == 0x18, "HeadPartArray is 0x18 bytes");

// Partial view: only the head parts are used here.
struct FaceRelatedData
{
    std::uint8_t   unk00[0xC0];  // 00
    HeadPartArray* headParts;    // C0
};
static_assert(sizeof(FaceRelatedData) == 0xC8, "FaceRelatedData is 0xC8 bytes");

// Partial view: only the face data of the two sexes is used here.
class TESRace
{
public:
    // Adds a head part for a sex; a part of a type that must be unique replaces the one the race had.
    bool ReplaceHeadPart(std::int32_t a_sex, HeadPart3e6670* a_part);
    // Adds a head part for a sex.
    bool AddHeadPart(std::int32_t a_sex, HeadPart3e6670* a_part);  // callee at 0x3e67e0

    std::uint8_t     unk000[0x4A8];       // 000
    FaceRelatedData* faceRelatedData[2];  // 4A8
};
static_assert(offsetof(TESRace, faceRelatedData) == 0x4A8, "TESRace::faceRelatedData at 0x4A8");
