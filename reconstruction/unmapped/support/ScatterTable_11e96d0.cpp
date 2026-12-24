// Source exposure: mixed (CrashLogger layouts; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/ScatterTable_10147f0.cpp to the scrap heap and entry layout in the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11e96d0 ScatterTable_11e96d0::~ScatterTable_11e96d0
// CI hash: 0x11e96d0 ??1ScatterTable_11e96d0@@QEAA@XZ
// Adapted bodies: ScatterTable_10147f0::~ScatterTable_10147f0 from this repository (unmapped/support/ScatterTable_10147f0.cpp, CC0-1.0)
#include "ScatterTable_11e96d0.h"

// guess: destroys every used entry, then gives the slots back to the scrap heap and resets the counts.
ScatterTable_11e96d0::~ScatterTable_11e96d0()
{
    const BSTScatterTableEntry_11e96d0* const pOldTable = pTable;

    // Destroy the entries in use.
    if (pOldTable) {
        BSTScatterTableEntry_11e96d0* pEntry = pTable;
        std::uint32_t uiCount = uiSize;
        while (uiCount) {
            --uiCount;
            if (pEntry->pNext) {
                pEntry->DestroyValue_11e9c10(&pEntry->Value);
                pEntry->pNext = nullptr;
            }
            ++pEntry;
        }
    }

    // Free the slots.
    if (pOldTable) {
        pHeap->Deallocate(pTable);
        uiSize = 0;
        uiFree = 0;
        pTable = nullptr;
        uiLastFree = 0;
    } else {
        uiSize = 0;
        uiFree = 0;
        uiLastFree = 0;
    }
}
