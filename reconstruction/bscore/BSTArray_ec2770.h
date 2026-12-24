// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included header; 2013 map symbol names; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: explicit instance of the array template of the merged unit bscore/BSTArray_3aa130 (0x3aa130), in the form of this author's own unit for 0x10dad0 (bscore/BSTArray_10dad0), not published yet, for the string class of the merged unit bscore/BSFixedString_eb0f90 and the scratch allocator.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor, BSFixedString: from the included headers, labelled there
// BSScrapArrayAllocator: from the included header, labelled there
// BSScrapArrayAllocator_ec2770: EXE_RTTI STANDIN; BSScrapArrayAllocator in the image, as the allocator functor's type information spells it, with the members the array template uses
// BSScrapArrayAllocator_ec2770::Allocate, ::Reallocate: SYMBOLS(tesv-2013-map); members of BSScrapArrayAllocator there, with these parameters
// BSScrapArrayAllocator_ec2770::QBuffer: SYMBOLS(tesv-2013-map) SIBLING(fo4-private@1b765c70, author-permission); a member of BSScrapArrayAllocator in the map
// BSScrapArrayAllocator_ec2770::QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low)
// BSTArray::Add: SYMBOLS(tesv-2013-map) SIBLING(fo4-private@1b765c70, author-permission); the map has this template instance
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), in bscore/BSTArray_3aa130.h
#pragma once

#include <cstdint>

#include "BSFixedString_eb0f90.h"
#include "BSScrapArrayAllocator.h"
#include "BSTArray_3aa130.h"

// The storage of a scratch array. The merged BSScrapArrayAllocator lacks the growth calls and the two accessors
// that BSTArray::Add uses.
class BSScrapArrayAllocator_ec2770 : public BSScrapArrayAllocator
{
public:
    // Declared only.
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);

    // The elements.
    void* QBuffer() { return _data; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return _capacity; }
};
static_assert(sizeof(BSScrapArrayAllocator_ec2770) == 0x18, "BSScrapArrayAllocator_ec2770 size");

// Instantiated in the matching .cpp.
extern template std::uint32_t BSTArray<BSFixedString, BSScrapArrayAllocator_ec2770>::Add<const char*>(const char*);  // compared: 0xec2770
