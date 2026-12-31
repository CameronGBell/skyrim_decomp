// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2c5d10 Function2c5d10
// CI hash: 0x2c5d10 ?Function2c5d10@@YAXXZ
// Adapted bodies: through ForEachReferenceFunc_1abd40.h, the table walk and the lock guard from bsscript/SkyrimVM_9e5540.h and BSSpinLock::Unlock from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
#include "FreeFunction_2c5d10.h"

// Starts two counts of each loaded cell anew and visits the references of the cell.
void Function2c5d10()
{
    for (std::uint32_t i = 0; i < g_tes2c5d10->GetLoadedCellCount(); ++i) {
        Cell2c5d10* const cell = g_tes2c5d10->loadedCells[i];
        if (cell) {
            cell->loadedData->unk178 = 0;
            cell->loadedData->unk174 = 0;
            cell->spinLock.Lock();
            ReferenceCounter2c5d10 visitor;
            cell->ForEachReference(visitor);
            cell->spinLock.Unlock();
        }
    }
}
