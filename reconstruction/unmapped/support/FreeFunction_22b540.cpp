// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x22b540 Function22b540
// CI hash: 0x22b540 ?Function22b540@@YA_NPEBQEAU?$BSSimpleList@PEAVExtraDataList@@@@I@Z
// Adapted bodies: none
#include "FreeFunction_22b540.h"

// Reports whether any list marks the item as worn in any of the masked biped slots.
bool Function22b540(BSSimpleList<ExtraDataList*>* const* a_extraLists, std::uint32_t a_slotMask)
{
    InventoryUtils::IsWornVisitor visitor(a_slotMask);
    InventoryUtils::ForEachExtraList(a_extraLists, visitor);
    return visitor.worn;
}
