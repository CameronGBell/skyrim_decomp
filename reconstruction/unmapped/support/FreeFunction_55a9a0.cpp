// Source exposure: mixed (community declarations; the pinned image listing; the included bscore/BSTArray_ce0a20.h, bscore/BSTHashMap_3dad50.h and bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x55a9a0 Owner_55a9a0::~Owner_55a9a0
// CI hash: 0x55a9a0 ??1Owner_55a9a0@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_55a9a0.h"

// Frees all map-owned buffers and lets the compiler destroy all members in reverse order.
Owner_55a9a0::~Owner_55a9a0() noexcept
{
    MapValue_55a9a0 value;
    for (auto it = map.begin(); it != map.end(); ++it) {
        map.GetAt(it, value);
        for (std::uint32_t i = 0; i < value.count; ++i) {
            FreeMemory55a9a0(value.items[i].data);
        }
        FreeMemory55a9a0(value.items);
    }
}
