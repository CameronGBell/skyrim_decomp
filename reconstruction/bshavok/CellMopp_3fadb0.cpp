// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names and layouts; merged units).
// Code origin: adapted from the merged unit CellMopp_3fa4e0.h and its cited sibling lines, corrected to the pinned image listing; names are labelled in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3fadb0 CellMopp::Function3fadb0
// Adapted bodies: CellMopp::IsInWorld and the world-body walk from the sibling lines cited in the included CellMopp_3fa4e0.h (:249, :305, :387)
#include "CellMopp_3fadb0.h"

void CellMopp::Function3fadb0()
{
    if (IsInWorld()) {
        for (std::uint32_t i = 0; i < rigidBodies._size; ++i) {
            if (rigidBodies._data[i]) {
                rigidBodies._data[i]->RemoveFromCurrentWorld();
            }
        }
    }
    AutoMemContext context(kMemoryContext);
    for (std::uint16_t i = 0; i < rigidBodies._freeIdx; ++i) {
        rigidBodies._data[i] = NiPointer<bhkRigidBody>();
    }
    rigidBodies._freeIdx = 0;
    rigidBodies._size = 0;
}
