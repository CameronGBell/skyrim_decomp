// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; the Fallout 4 sibling through the included array header and the merged unit named below; through the included headers, community declarations and run-time type information).
// Code origin: original reconstruction from the pinned image listing; the array helpers are adapted as stated below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: LoadedAnimationArray::FindFile and LoadedAnimationArray::RemoveFast, from BSTArray::Find and BSTArray::RemoveFast of the merged bscore/BSTArray_ce0980.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623 (BSTArray::RemoveFast, through the merged header)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140210000_f_o2.cpp:57 (BSTArray::Find, through the merged header)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_o2.cpp:479 (BSTArray::Find, through the merged header)
// AnimationFileManagerSingleton_be9260: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of AnimationFileManagerSingleton with the array that the function changes
// AnimationFileManagerSingleton_be9260::loadedAnimations, LoadedAnimation_be9260, fileInfo, counter: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadedAnimation_be9260::handle: GUESS(low); as in the merged AnimationFileManagerSingleton_be87d0.h
// Functionbe9260, LoadedAnimationArray, FindFile, unk00, a_info, a_index, a_count, found, count, index, tail, moved, item: GUESS(low)
// AnimationFileInfo, AnimationHandle_be8b30, BSTArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "AnimationFileManagerSingleton_be8b30.h"

// A loaded animation file and how many clips use it.
struct LoadedAnimation_be9260
{
    AnimationHandle_be8b30                                  handle;    // 00
    AnimationFileManagerSingleton_be87d0::AnimationFileInfo fileInfo;  // 08
    std::uint16_t                                           counter;   // 14
};
static_assert(sizeof(LoadedAnimation_be9260) == 0x18, "LoadedAnimation size");

class LoadedAnimationArray : public BSTArray<LoadedAnimation_be9260>
{
public:
    // The index of the entry of a file, or kNotFound.
    std::uint32_t FindFile(const AnimationFileManagerSingleton_be87d0::AnimationFileInfo& a_info) const
    {
        std::uint32_t       found = kNotFound;
        const std::uint32_t count = _size;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if (a_info == (*this)[i].fileInfo) {
                found = i;
            }
        }
        return found;
    }

    // Removes elements by moving the last ones into the gap. The shared array has this for a position only; the callers
    // of this one have an index.
    void RemoveFast(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tail = _size - a_index - a_count;
        const std::uint32_t moved = tail < a_count ? tail : a_count;
        LoadedAnimation_be9260* item = data() + a_index;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~LoadedAnimation_be9260();
            ++item;
        }
        MoveItems(_data, a_index, _size - moved, moved, sizeof(LoadedAnimation_be9260));
        _size -= a_count;
    }
};

class AnimationFileManagerSingleton_be9260
{
public:
    bool Functionbe9260(const AnimationFileManagerSingleton_be87d0::AnimationFileInfo& a_info);  // compared: 0xbe9260

    std::uint8_t         unk00[0x50];       // 00
    LoadedAnimationArray loadedAnimations;  // 50
};
static_assert(offsetof(AnimationFileManagerSingleton_be9260, loadedAnimations) == 0x50, "loadedAnimations offset");
