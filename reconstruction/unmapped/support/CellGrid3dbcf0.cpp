// Source exposure: mixed (pinned image and local project declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: pinned image with the cell state from bsmain/TES_1a8210.h and the reference set and guard from skyrim_shared/world/ForEachReferenceFunc_3db3d0.h (MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3dbcf0 CellGrid3dbcf0::Visit
// CI hash: 0x3dbcf0 ?Visit@CellGrid3dbcf0@@QEBA?AW4ForEachResult@BSContainer@@AEAVForEachReferenceFunc3db3d0@@PEAUCell3dbcf0@@@Z
// Adapted bodies: locked visit adapted from skyrim_shared/world/ForEachReferenceFunc_3db3d0.cpp (MIT), grid loop follows bsmain/TES_1a8210.cpp (MIT).
#include "CellGrid3dbcf0.h"

// Visit attached cells in grid order, starting with the requested cell if supplied.
BSContainer::ForEachResult CellGrid3dbcf0::Visit(ForEachReferenceFunc3db3d0& a_visitor, Cell3dbcf0* a_first) const
{
    auto result = BSContainer::ForEachResult::kContinue;
    for (unsigned x = 0; x < width; ++x) {
        for (unsigned y = 0; y < width && result == BSContainer::ForEachResult::kContinue; ++y) {
            Cell3dbcf0* cell = *Get(x, y);
            if (cell && cell->cellState == Cell3dbcf0::CellState::kAttached) {
                if (a_first) {
                    if (a_first != cell) {
                        continue;
                    }
                    a_first = nullptr;
                }
                ReferenceVisitor3deaf0& visitor = a_visitor.functor;
                const BSSpinLockGuard3db3d0 guard(cell->spinLock);
                result = cell->references.ForEach(visitor);
            }
        }
    }
    return result;
}
