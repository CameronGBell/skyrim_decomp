// Source exposure: mixed (pinned image listing and merged community and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x515ee0 TerrainOwner_515ee0::~TerrainOwner_515ee0
// CI hash: 0x515ee0 ??1TerrainOwner_515ee0@@QEAA@XZ
// Adapted bodies: none.
#include "TerrainOwner_515ee0.h"

// Free the root separately only when it lies outside the terrain node pool.
TerrainOwner_515ee0::~TerrainOwner_515ee0()
{
    constexpr std::uint32_t kTerrainContext = 0x55;
    AutoMemContext context(kTerrainContext);
    Unload(true, true);
    if (this == gTerrain515ee0) {
        gTerrain515ee0 = nullptr;
    }
    if (root < first || root >= end) {
        delete root;
    }
    if (first) {
        auto* node = first;
        auto* const finish = end;
        do {
            node->~Node515ee0();
            ++node;
        } while (node < finish);
        Node515ee0* storage = first;
        MemoryManager::Instance().Deallocate(storage, false);
        last = nullptr;
        end = nullptr;
        first = nullptr;
        count = 0;
    }
    gObject515ee0 = nullptr;
}
