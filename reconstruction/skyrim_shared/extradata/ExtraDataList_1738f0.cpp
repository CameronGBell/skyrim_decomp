// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1738f0 ExtraDataList::DropGrassTask1738f0
// CI hash: 0x1738f0 ?DropGrassTask1738f0@ExtraDataList@@QEAAXXZ
// Adapted bodies: none
#include "ExtraDataList_1738f0.h"

// Lets go of the pending grass task; the record goes too when it holds no grass handles.
void ExtraDataList::DropGrassTask1738f0()
{
    BSWriteLockGuard guard(_lock);
    auto* grass = static_cast<ExtraCellGrassData*>(GetByType(ExtraDataType::kCellGrassData));
    if (grass) {
        grass->addGrassTask = nullptr;
        if (grass->grassHandles.size == 0) {
            RemoveExtraDataByType(ExtraDataType::kCellGrassData);
        }
    }
}
