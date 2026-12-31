// Source exposure: mixed (community headers, through the merged MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows its neighbour, the merged 0x100d890 (reconstruction/unmapped/support/RefBlockReleaser100d890.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x100d8d0 BlockReleaser100d8d0::Release
// CI hash: 0x100d8d0 ?Release@BlockReleaser100d8d0@@QEAAXPEAUBlock100d8d0@@@Z
// Adapted bodies: none
#include "BlockReleaser100d8d0_100d8d0.h"

// Releases the device object, then deletes the block and the memory it holds.
void BlockReleaser100d8d0::Release(Block100d8d0* a_block)
{
    if (a_block != nullptr) {
        if (a_block->target != nullptr) {
            a_block->target->Release();
        }
        delete a_block;
    }
}
