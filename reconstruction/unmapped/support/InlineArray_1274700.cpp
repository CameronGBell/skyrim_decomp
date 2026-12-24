// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1274700 InlineArray<Item1274700>::Clear
// CI hash: 0x1274700 ?Clear@?$InlineArray@UItem1274700@@@@QEAAXXZ
// 0x12747a0 InlineArray<Item12747a0>::Clear
// CI hash: 0x12747a0 ?Clear@?$InlineArray@UItem12747a0@@@@QEAAXXZ
// 0x13bfcd0 InlineArray<Item13bfcd0>::Destroy
// CI hash: 0x13bfcd0 ?Destroy@?$InlineArray@UItem13bfcd0@@@@SAXPEAV1@@Z
// 0x13bfd80 InlineArray<Item13bfd80>::Destroy
// CI hash: 0x13bfd80 ?Destroy@?$InlineArray@UItem13bfd80@@@@SAXPEAV1@@Z
// 0x141ba40 InlineArray<Item141ba40>::Clear
// CI hash: 0x141ba40 ?Clear@?$InlineArray@UItem141ba40@@@@QEAAXXZ
// 0x143ca80 InlineArray<Item143ca80>::Destroy
// CI hash: 0x143ca80 ?Destroy@?$InlineArray@UItem143ca80@@@@SAXPEAV1@@Z
// 0x143cb30 InlineArray<Item143cb30>::Destroy
// CI hash: 0x143cb30 ?Destroy@?$InlineArray@UItem143cb30@@@@SAXPEAV1@@Z
// 0x14566a0 InlineArray<Item14566a0>::Clear
// CI hash: 0x14566a0 ?Clear@?$InlineArray@UItem14566a0@@@@QEAAXXZ
// Adapted bodies: none.
#include "InlineArray_1274700.h"

// Arrays that are emptied for reuse.
template void InlineArray<Item1274700>::Clear();
template void InlineArray<Item12747a0>::Clear();
template void InlineArray<Item141ba40>::Clear();
template void InlineArray<Item14566a0>::Clear();

// Arrays on the heap; the release of the range is out of line.
template void InlineArray<Item13bfcd0>::Destroy(InlineArray*);  // range: 0x13c2350
template void InlineArray<Item13bfd80>::Destroy(InlineArray*);  // range: 0x13c2350
template void InlineArray<Item143ca80>::Destroy(InlineArray*);  // range: 0x143da70
template void InlineArray<Item143cb30>::Destroy(InlineArray*);  // range: 0x143da70
