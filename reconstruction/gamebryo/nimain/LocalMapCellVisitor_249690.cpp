// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x249690 LocalMapCellVisitor::ProcessCell
// CI hash: 0x249690 ?ProcessCell@LocalMapCellVisitor@@QEAA?AW4ForEachResult@BSContainer@@PEAVTESObjectCELL@@@Z
// 0x2492f0 GridCellArray::ForEachCell
// CI hash: 0x2492f0 ?ForEachCell@GridCellArray@@QEAA?AW4ForEachResult@BSContainer@@PEAULocalMapCellVisitor@@PEAVTESObjectCELL@@@Z
// Labels: in the header of the same name.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "LocalMapCellVisitor_249690.h"

// 0x249690
// Culls the map layers of the cell and accumulates what is visible, each with the same camera and accumulator; always asks
// for the next cell.
BSContainer::ForEachResult LocalMapCellVisitor::ProcessCell(TESObjectCELL* a_cell)
{
    std::int32_t layers[] = { 2, 3, 6, 7 };  // children of the cell's 3D
    for (std::uint32_t i = 0; i < 4; ++i) {
        const std::uint32_t layer = layers[i];
        if (layer == 2 && !unkFlag) {
            continue;
        }
        NiNode* const cell3D = a_cell->GetCell3D();
        NiAVObject* const child = cell3D ? cell3D->GetAt(layer) : nullptr;
        if (child) {
            const bool culled = child->flags & NiAVObject::kCulled;
            child->flags &= ~NiAVObject::kCulled;
            CullDescriptor descriptor;
            descriptor.accumulator = owner->accumulator;
            descriptor.cullMode = 3;
            descriptor.sceneRoot = child;
            descriptor.unk60 = 0;
            descriptor.camera = owner->camera.camera;
            descriptor.DispatchCullAndAccumulate(0, false);
            if (culled) {
                child->flags |= NiAVObject::kCulled;
            } else {
                child->flags &= ~NiAVObject::kCulled;
            }
        }
    }
    return BSContainer::ForEachResult::kContinue;
}

// 0x2492f0
// Visits every attached cell of the grid, starting at a_startCell when one is given.
BSContainer::ForEachResult GridCellArray::ForEachCell(LocalMapCellVisitor* a_visitor, TESObjectCELL* a_startCell)
{
    for (std::uint32_t x = 0; x < length; ++x) {
        for (std::uint32_t y = 0; y < length; ++y) {
            TESObjectCELL* const cell = *GetCellSlot(x, y);
            if (cell && cell->cellState == TESObjectCELL::CellState::kAttached) {
                if (a_startCell) {
                    if (a_startCell == cell) {
                        a_startCell = nullptr;
                    } else {
                        continue;
                    }
                }
                if (a_visitor->ProcessCell(cell) != BSContainer::ForEachResult::kContinue) {
                    return BSContainer::ForEachResult::kStop;
                }
            }
        }
    }
    return BSContainer::ForEachResult::kContinue;
}
