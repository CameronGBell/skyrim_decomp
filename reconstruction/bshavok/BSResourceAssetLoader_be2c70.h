// Source exposure: mixed (the pinned image listing and its RTTI, CommonLibSSE-NG declarations, CommonLibSSE arena code through REntryCache_20c710.h, CrashLogger PDB and sibling symbol map names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResourceAssetLoader: EXE_RTTI STANDIN
// kSlotCount, ClearTable, entries, table, unk68, unk70, unk78, unk80, a_arg, slots, i: GUESS(low)
// BSTObjectArena, BSTObjectArenaScrapAlloc: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// AutoScrapBuffer, kScratchAlignment, hkbAssetLoader: declared and labelled in the included headers
#pragma once

#include "bshavok/hkbAssetLoader_be3740.h"
#include "bssystem/REntryCache_20c710.h"
#include "bscore/AutoScrapBuffer_117f070.h"

class BSResourceAssetLoader : public hkbAssetLoader
{
public:
    BSResourceAssetLoader();  // compared: 0xbe2d50
    explicit BSResourceAssetLoader(void* a_arg);
    ~BSResourceAssetLoader() override;

    static constexpr int kSlotCount = 512;

    // Empty all pointer slots in the scratch buffer.
    void ClearTable()
    {
        void** slots = static_cast<void**>(table.QPtr());
        for (int i = 0; i < kSlotCount; ++i) {
            slots[i] = nullptr;
        }
    }

    // guess: same page size and pointer elements as the resource cache.
    BSTObjectArena<void*, BSTObjectArenaScrapAlloc, 128> entries;
    AutoScrapBuffer table;
    std::uint64_t unk68;
    std::uint64_t unk70;
    void* unk78;
    std::uint16_t unk80;
};
