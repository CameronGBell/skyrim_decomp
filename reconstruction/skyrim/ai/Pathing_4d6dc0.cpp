// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4d6dc0 Pathing::Slot06
// CI hash: 0x4d6dc0 ?Slot06@Pathing@@UEAA_NPEAVPathingEvent@@@Z
// 0x4d6e70 Pathing::Slot05
// CI hash: 0x4d6e70 ?Slot05@Pathing@@UEAA_NPEAVPathingEvent@@@Z
// 0x4d6f20 Pathing::Slot04
// CI hash: 0x4d6f20 ?Slot04@Pathing@@UEAA_NPEAVPathingEvent@@@Z
// 0x4d6fd0 Pathing::Slot03
// CI hash: 0x4d6fd0 ?Slot03@Pathing@@UEAA_NPEAVPathingEvent@@@Z
// 0x4d7080 Pathing::Slot02
// CI hash: 0x4d7080 ?Slot02@Pathing@@UEAA_NPEAVPathingEvent@@@Z
// Adapted bodies: none.
#include "Pathing_4d6dc0.h"

// Passes the item to the navigation of every loaded cell.
bool Pathing::Slot02(PathingEvent* a_item)
{
    ForEachNavigation([a_item](CellNavigation* a_navigation) { a_navigation->Update02(a_item); });
    return true;
}

// Passes the list to the navigation of every loaded cell.
// This view gives all slots one parameter type. For this slot the object is a list, hence the cast; the function called takes the
// pointer by reference.
bool Pathing::Slot03(PathingEvent* a_item)
{
    ForEachNavigation([a_item](CellNavigation* a_navigation) { a_navigation->Update03(reinterpret_cast<BSScrapArray<BSNavmeshInfo*>* const&>(a_item)); });
    return true;
}

// Passes the list to the navigation of every loaded cell.
// This view gives all slots one parameter type. For this slot the object is a list, hence the cast; the function called takes the
// pointer by reference.
bool Pathing::Slot04(PathingEvent* a_item)
{
    ForEachNavigation([a_item](CellNavigation* a_navigation) { a_navigation->Update04(reinterpret_cast<BSTArray<BSNavmeshInfo*>* const&>(a_item)); });
    return true;
}

// Passes the item to the navigation of every loaded cell.
bool Pathing::Slot05(PathingEvent* a_item)
{
    ForEachNavigation([a_item](CellNavigation* a_navigation) { a_navigation->Update05(a_item); });
    return true;
}

// Passes the item to the navigation of every loaded cell.
bool Pathing::Slot06(PathingEvent* a_item)
{
    ForEachNavigation([a_item](CellNavigation* a_navigation) { a_navigation->Update06(a_item); });
    return true;
}
