// Source exposure: mixed (names of the 2013 symbol map; community headers; sibling sources and CrashLogger PDB names through the shared headers; merged units; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; SetSize is adapted from the merged bscore/BSTArray_3ac6e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SkyCellIDArray::SetSize, from the merged bscore/BSTArray_3ac6e0.h (CC0-1.0); SkyCellIDArray::ConstructDefaultItems is an original placement-new loop
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_6_f4.cpp:393 resembles TESWorldSpace::LoadAllSkyCellIDs (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_6_o2_mbstarrayheap.cpp:117 (SetSize, through the merged bscore/BSTArray_3ac6e0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:303 resembles SkyCellIDArray::ConstructDefaultItems (found by the origin check; not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_c_o2.cpp:829 resembles SkyCellIDArray::SetSize (found by the origin check; not opened; CC0-1.0)
// SkyCellID, world, cellID, SkyCellIDScrapAllocator, SkyCellIDArray, SetSize, ConstructDefaultItems, aiNewSize, auiIndex, auiCount, entries, savedCount, entry, worldID, count, skyCell, item, i, result, a_num, a_frontCount, a_shiftCount, a_backCount, a_elementSize: GUESS(low); SetSize and ConstructDefaultItems follow BSTArray in bscore/BSTArray_3ac6e0.h
// gBGSSaveLoadGame: GUESS(low); the name in the merged quest/BGSStoryTeller_53bcf0.h
// TESWorldSpace and its member functions come from TESWorldSpace_30e510.h, the other classes from the included headers; labelled there
#pragma once

#include <new>

#include "../../bscore/BSTArray_301750.h"
#include "../forms/TESBoundObject_2ffd70.h"
#include "../saveload/BGSLoadGameBuffer_18bda0.h"
#include "../saveload/BGSSaveLoadGame_617030.h"
#include "TESObjectCELL_2dfa60.h"
#include "TESWorldSpace_30e510.h"

// A world space and the form ID that its sky cell had when the game was saved.
struct SkyCellID
{
    TESWorldSpace* world = nullptr;  // 00
    FormID         cellID = 0;       // 08
};
static_assert(sizeof(SkyCellID) == 0x10, "SkyCellID size");

// Scrap allocator view with Allocate and Reallocate declared for resizing.
class SkyCellIDScrapAllocator : public BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elementSize);  // callee at 0xce1010
    bool Reallocate(std::uint32_t a_num, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_backCount,
                    std::uint32_t a_elementSize);  // callee at 0xce10a0
};

// Starts empty; the two bases do all of it.
template <>
inline BSTArray<SkyCellID, SkyCellIDScrapAllocator>::BSTArray()
{
}

// Local scrap array of SkyCellID entries with SetSize.
class SkyCellIDArray : public BSTArray<SkyCellID, SkyCellIDScrapAllocator>
{
public:
    // Builds a number of new elements, starting at an index.
    void ConstructDefaultItems(std::uint32_t auiIndex, std::uint32_t auiCount)
    {
        SkyCellID* item = static_cast<SkyCellID*>(this->data()) + auiIndex;
        for (std::uint32_t i = 0; i < auiCount; ++i) {
            new (item) SkyCellID;
            ++item;
        }
    }

    // Gives the array a new size; false when it cannot grow.
    bool SetSize(std::uint32_t aiNewSize)
    {
        bool result = true;
        if (aiNewSize == 0) {
            Clear();
        } else if (aiNewSize != this->_size) {
            if (aiNewSize > this->_capacity) {
                if (this->_capacity == 0) {
                    result = SkyCellIDScrapAllocator::Allocate(aiNewSize, sizeof(SkyCellID));
                } else {
                    result = SkyCellIDScrapAllocator::Reallocate(aiNewSize, this->_size, 0, 0, sizeof(SkyCellID));
                }
                if (result) {
                    ConstructDefaultItems(this->_size, aiNewSize - this->_size);
                }
            } else if (aiNewSize < this->_size) {
                DestructItems(aiNewSize, this->_size - aiNewSize);
            } else {
                ConstructDefaultItems(this->_size, aiNewSize - this->_size);
            }
        }
        if (result) {
            this->_size = aiNewSize;
        }
        return result;
    }
};

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18
