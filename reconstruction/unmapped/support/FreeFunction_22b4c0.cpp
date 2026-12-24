// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x22b4c0 Function22b4c0
// CI hash: 0x22b4c0 ?Function22b4c0@@YA_NPEBQEAU?$BSSimpleList@PEAVExtraDataList@@@@I@Z
// Adapted bodies: none
#include "FreeFunction_22b4c0.h"

// Reports whether any list marks the item as worn in the given biped slot.
bool Function22b4c0(BSSimpleList<ExtraDataList*>* const* a_extraLists, std::uint32_t a_slot)
{
    InventoryUtils::IsWornVisitor visitor(InventoryUtils::GetSlotMask(a_slot));
    InventoryUtils::ForEachExtraList(a_extraLists, visitor);
    return visitor.worn;
}
