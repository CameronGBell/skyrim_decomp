// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFileArray, elements, size: named as in skyrim_shared/forms/TESFileArray_1e29b0.h, labelled there
// GetOrCreateWith, g_fileArrays1e2170, a_files, a_added, a_file, known, entry, equal: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, MemoryManager: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/MemoryManager.h"

class TESFile;

// A list of files that forms share; it does not change once it is made.
class TESFileArray
{
public:
    TESFileArray(const TESFileArray& a_files, TESFile* a_added);  // callee at 0x1e26c0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_block, std::size_t a_size);  // sized delete at 0x15a743c

    const TESFileArray* GetOrCreateWith(TESFile* a_file) const;  // compared: 0x1e2170

private:
    TESFile**     elements;  // 00
    std::uint32_t size;      // 08
};
static_assert(sizeof(TESFileArray) == 0x10, "TESFileArray size");

extern BSTArray<const TESFileArray*, BSTArrayHeapAllocator> g_fileArrays1e2170;  // data at 0x21a37e8
