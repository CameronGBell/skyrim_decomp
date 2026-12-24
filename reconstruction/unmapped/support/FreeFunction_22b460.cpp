// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x22b460 Function22b460
// CI hash: 0x22b460 ?Function22b460@@YA_NPEAVInventoryChanges@@PEAVTESForm@@@Z
// Adapted bodies: none
#include "FreeFunction_22b460.h"

// Reports whether the entry for the form is marked as a favourite.
bool Function22b460(InventoryChanges* a_changes, TESForm* a_form)
{
    InventoryUtils::IsFavoriteVisitor visitor(a_form);
    ForEachEntry(a_changes, visitor);
    return visitor.isFavorite;
}
