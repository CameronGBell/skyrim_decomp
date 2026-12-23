// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x137e1f0 ItemRow<Item137e1f0>::DestroyItems
// CI hash: 0x137e1f0 ?DestroyItems@?$ItemRow@UItem137e1f0@@@@QEAAXXZ
// 0x139fd10 ItemRow<Item139fd10>::DestroyItems
// CI hash: 0x139fd10 ?DestroyItems@?$ItemRow@UItem139fd10@@@@QEAAXXZ
// 0x13fc620 ItemRow<Item13fc620>::DestroyItems
// CI hash: 0x13fc620 ?DestroyItems@?$ItemRow@UItem13fc620@@@@QEAAXXZ
// 0x13fc6a0 ItemRow<Item13fc6a0>::DestroyItems
// CI hash: 0x13fc6a0 ?DestroyItems@?$ItemRow@UItem13fc6a0@@@@QEAAXXZ
// 0x13fc720 ItemRow<Item13fc720>::DestroyItems
// CI hash: 0x13fc720 ?DestroyItems@?$ItemRow@UItem13fc720@@@@QEAAXXZ
// 0x1410ce0 ItemRow<Item1410ce0>::DestroyItems
// CI hash: 0x1410ce0 ?DestroyItems@?$ItemRow@UItem1410ce0@@@@QEAAXXZ
// 0x144b070 ItemRow<Item144b070>::DestroyItems
// CI hash: 0x144b070 ?DestroyItems@?$ItemRow@UItem144b070@@@@QEAAXXZ
// 0x1453bb0 ItemRow<Item1453bb0>::DestroyItems
// CI hash: 0x1453bb0 ?DestroyItems@?$ItemRow@UItem1453bb0@@@@QEAAXXZ
// 0x1453de0 ItemRow<Item1453de0>::DestroyItems
// CI hash: 0x1453de0 ?DestroyItems@?$ItemRow@UItem1453de0@@@@QEAAXXZ
// Adapted bodies: none.
#include "ItemRow_137e1f0.h"

// Frees the buffer each item owns.
template void ItemRow<Item137e1f0>::DestroyItems();
template void ItemRow<Item139fd10>::DestroyItems();
template void ItemRow<Item13fc620>::DestroyItems();
template void ItemRow<Item13fc6a0>::DestroyItems();
template void ItemRow<Item13fc720>::DestroyItems();
template void ItemRow<Item1410ce0>::DestroyItems();
template void ItemRow<Item144b070>::DestroyItems();
template void ItemRow<Item1453bb0>::DestroyItems();
template void ItemRow<Item1453de0>::DestroyItems();
