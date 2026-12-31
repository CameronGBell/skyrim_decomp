// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names and layout; community declarations; Fallout 4 sibling, one line looked at after drafting; the sources of the included headers, among them sibling symbol data for some names).
// Code origin: reconstructed from the pinned image listing with adapted inline bodies in the header; names and the adapted bodies it uses are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4dbad0 Pathing::ProcessEvent
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_4dbad0.h"

// Keeps the table of loaded cells up to date. A cell that is attached is taken over from the recent cells, or made new
// when it is not among them; a cell that is detached leaves the table.
BSEventNotifyControl Pathing::ProcessEvent(const CellAttachDetachEvent* a_event, BSTEventSource<CellAttachDetachEvent>*)
{
    BSSpinLockGuard guard(cellCacheLock);
    bool ignored = a_event->cell->HasFormFlag13();
    if (!ignored) {
        ignored = a_event->status != CellAttachDetachEvent::kAttached && a_event->status != CellAttachDetachEvent::kDetached;
    }
    if (!ignored) {
        TESObjectCELL* const cell = a_event->cell;
        PathingCellInfo info;
        const TESWorldSpace* const worldSpace = cell->IsInteriorCell() ? nullptr : cell->worldSpace;
        if (worldSpace) {
            info.worldSpaceID = worldSpace->GetFormID();
            info.cellID = cell->GetKeyForCell();
        } else {
            info.worldSpaceID = 0;
            info.cellID = cell->GetFormID();
        }

        if (a_event->status == CellAttachDetachEvent::kAttached) {
            BSTSmartPointer<PathingCell> pathingCell;
            const std::uint32_t index = FindRecentCell(info);
            if (index != kNoCell) {
                pathingCell = recentCells[index].second;
                recentCells.RemoveFast(index);
            } else {
                pathingCell.Set(new PathingCell(info));
            }
            loadedCells.SetAt(info, pathingCell);
        } else {
            loadedCells.Remove(info);
        }
    }
    return BSEventNotifyControl::kContinue;
}
