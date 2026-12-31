// Source exposure: mixed (the pinned image listing; community declarations; the shared memory context and list headers; the Fallout 3 sibling, opened by the author of the published draft).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// Draft: published near miss drafts/sse-steam-1-7-104/2d9280.cpp of this project, finished here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL: EXE_RTTI
// TESObjectCELL::loadedData, LOADED_CELL_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2d9280, HandleArray, HandleArray::EraseHandle2dc220, HandleValue: GUESS(low)
// handleList, handleArray40, handleArray58, handle, other, value: GUESS(low)
// kCellMemoryContext, unk00, unk08, unk10: GUESS(low)
// AutoMemContext, BSSimpleList, MemoryManager: from the shared headers below, labelled there
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5584 (file opened while drafting the published near miss); the list removal is now the shared header's
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSimpleList_3f31b0.h"

// A handle as the cell stores it; zero means none.
struct HandleValue
{
    HandleValue() : value(0) {}

    explicit operator bool() const { return value != 0; }
    bool     operator!=(const HandleValue& other) const { return value != other.value; }

    std::uint32_t value;
};

// An array of handles; the erase removes one matching entry.
struct HandleArray
{
    bool EraseHandle2dc220(const HandleValue& handle);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
};

struct LOADED_CELL_DATA
{
    std::uint8_t unk00[0x30];
    // 30
    BSSimpleList<HandleValue> handleList;
    // 40
    HandleArray handleArray40;
    // 58
    HandleArray handleArray58;
};

class TESObjectCELL
{
public:
    enum : std::uint32_t
    {
        kCellMemoryContext = 0x6A
    };

    void Function2d9280(const HandleValue& handle);

    std::uint8_t unk00[0x130];
    // 130
    LOADED_CELL_DATA* loadedData;
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loaded data at 0x130");
