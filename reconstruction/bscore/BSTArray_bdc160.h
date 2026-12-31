// Source exposure: mixed (the pinned image listing; Fallout 4 sibling, only as the resemblance named below; through the included headers: sibling game-code names and bodies of fo4-private@1b765c70, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: the array and record come from the included headers. Clear uses the destruction loop identified below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HandleRecordFor_bdc160, handle, unk18: from unmapped/support/HandleEntries_bda050.h, labelled there
// EntryHandle51a180: from unmapped/support/FreeFunction_51a180.h, labelled there. Databasebe24f0: from unmapped/support/FreeFunction_be24f0.h, labelled there
// BSTArray, BSTArrayHeapAllocator, Clear, DestructItems, SetSize, QItems, QSize, iSize: from BSTArray_ce0a20.h, labelled there
// HandleRecord_bdc160, records, count, i: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160a5b0.cpp:56 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Clear uses the indexed loop from HandleEntries::DestroyRange in unmapped/support/HandleEntries_bda050.cpp (CC0-1.0). The origin check reports BSTArray::Clear as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160a5b0.cpp:56 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/HandleEntries_bda050.h"
#include "../unmapped/support/FreeFunction_be24f0.h"
#include "BSTArray_ce0a20.h"

using HandleRecord_bdc160 = HandleRecordFor_bdc160<EntryHandle51a180<Databasebe24f0>>;
static_assert(offsetof(HandleRecord_bdc160, handle) == 0x10, "HandleRecord_bdc160::handle offset");
static_assert(offsetof(HandleRecord_bdc160, unk18) == 0x18, "HandleRecord_bdc160::unk18 offset");
static_assert(sizeof(HandleRecord_bdc160) == 0x20, "HandleRecord_bdc160 size");

// Shrinking a nonempty array releases only the removed range. HandleEntries::DestroyRange names this operation in HandleEntries_bda050.h.
// noinline: 0xbda050 is called out of line in the image
extern template void BSTArray<HandleRecord_bdc160, BSTArrayHeapAllocator>::DestructItems(std::uint32_t, std::uint32_t);  // callee at 0xbda050

// Releases every handle and retains the allocated storage.
template <>
inline void BSTArray<HandleRecord_bdc160, BSTArrayHeapAllocator>::Clear()
{
    HandleRecord_bdc160* const records = QItems();
    if (records) {
        const std::uint32_t count = QSize();
        for (std::uint32_t i = 0; i < count; ++i) {
            records[i].~HandleRecord_bdc160();
        }
        iSize = 0;
    }
}
