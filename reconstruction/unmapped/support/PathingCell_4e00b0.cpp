// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4e00b0 PathingCell::LoadCellIDs
// Adapted bodies: none
#include "PathingCell_4e00b0.h"

// Reads and validates the worldspace and cell form identifiers for this pathing cell.
void PathingCell::LoadCellIDs(PathingCellLoader* a_loader)
{
    bool hasFlag = false;
    std::uint32_t formID0;
    a_loader->vtable00->readFormID58(a_loader, &formID0, &hasFlag);
    cellID10 = formID0;

    std::uint32_t formID1;
    if (formID0 == 0u && !hasFlag) {
        a_loader->vtable00->readFormID60(a_loader, &formID1);
        const std::uint32_t tag = GetPathingCellTag();
        if (a_loader->vtable00->getVersion88(a_loader) != tag &&
            g_pathingDataMgr->LookupForm(formID1) == nullptr) {
            cellID14 = 0u;
            return;
        }
        cellID14 = formID1;
        return;
    }

    a_loader->vtable00->readFormID28(a_loader, &formID1);
    cellID14 = formID1;

    const std::uint32_t tag = GetPathingCellTag();
    if (a_loader->vtable00->getVersion88(a_loader) != tag &&
        g_pathingDataMgr->LookupForm(formID0) == nullptr) {
        cellID10 = 0u;
    }
}
