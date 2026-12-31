// Source exposure: mixed (the pinned image listing; through the included headers: community headers, CrashLogger PDB names, type information of the image, 2013 map names and sibling names).
// Code origin: original reconstruction from the pinned image listing; the members follow the merged skyrim/interface/CollectionInfo_15bfad0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollectionInfo: STANDIN GUESS(low); one collection the Creations menu shows. Declared again because the strings and arrays of the merged CollectionInfo_15bfad0.h have no copy constructors
// title, summary, description, id, unk70, unk88, unk89, unk8A, unk8B, unk8C, unk90, unk98, baseImageId, imageId, imageIds, unkC8, unkE0: GUESS(low); as in that header
// Key11f410, Element11f410, BSTArray, BSString: from bscore/BSTArray_11f410.h and its includes; Functionce7ac0: from unmapped/support/FreeFunction_ce7ac0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "bscore/BSTArray_11f410.h"
#include "unmapped/support/FreeFunction_ce7ac0.h"

// noinline: the image calls the copy constructor of this vector out of line at 0x119be0.
extern template std::vector<std::string>::vector(const std::vector<std::string>&);  // callee at 0x119be0
// noinline: the image calls the destructor of this vector out of line at 0x10cf70, as in CollectionInfo_15bfad0.h.
extern template std::vector<std::string>::~vector();  // callee at 0x10cf70

// What is known about one collection of the Creations menu.
class CollectionInfo
{
public:
    CollectionInfo(const CollectionInfo& a_other);  // compared: 0x11e180

    std::string                                    title;        // 00
    std::string                                    summary;      // 20
    std::string                                    description;  // 40
    Key11f410                                      id;           // 60
    Functionce7ac0                                 unk70;        // 70, a number and its text
    bool                                           unk88;        // 88
    bool                                           unk89;        // 89
    bool                                           unk8A;        // 8A
    bool                                           unk8B;        // 8B
    bool                                           unk8C;        // 8C
    std::uint64_t                                  unk90;        // 90
    std::uint64_t                                  unk98;        // 98
    std::uint64_t                                  baseImageId;  // A0
    std::uint64_t                                  imageId;      // A8
    BSTArray<std::uint64_t, BSTArrayHeapAllocator> imageIds;     // B0
    std::vector<std::string>                       unkC8;        // C8
    BSTArray<Element11f410, BSTArrayHeapAllocator> unkE0;        // E0
};
static_assert(offsetof(CollectionInfo, id) == 0x60, "CollectionInfo::id offset");
static_assert(offsetof(CollectionInfo, unk88) == 0x88, "CollectionInfo::unk88 offset");
static_assert(offsetof(CollectionInfo, imageIds) == 0xB0, "CollectionInfo::imageIds offset");
static_assert(offsetof(CollectionInfo, unkE0) == 0xE0, "CollectionInfo::unkE0 offset");
static_assert(sizeof(CollectionInfo) == 0xF8, "CollectionInfo size");
