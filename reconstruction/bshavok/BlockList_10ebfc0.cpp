// Source exposure: mixed (the pinned image listing; through hkContainerHeapAllocator.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the heap allocator comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0x10ebfc0 BlockList<Item10ebfc0>::Clear
// CI hash: 0x10ebfc0 ?Clear@?$BlockList@UItem10ebfc0@@@@QEAAXXZ
// 0x10ec050 BlockList<Item10ec050>::Clear
// CI hash: 0x10ec050 ?Clear@?$BlockList@UItem10ec050@@@@QEAAXXZ
// 0x10fa000 BlockList<Item10fa000>::AddBlock
// CI hash: 0x10fa000 ?AddBlock@?$BlockList@UItem10fa000@@@@QEAAPEAUBlock@1@XZ
// 0x1100aa0 BlockList<Item1100aa0>::Clear
// CI hash: 0x1100aa0 ?Clear@?$BlockList@UItem1100aa0@@@@QEAAXXZ
// 0x1100b30 BlockList<Item1100b30>::Clear
// CI hash: 0x1100b30 ?Clear@?$BlockList@UItem1100b30@@@@QEAAXXZ
// 0x1113040 BlockList<Item1113040>::AddBlock
// CI hash: 0x1113040 ?AddBlock@?$BlockList@UItem1113040@@@@QEAAPEAUBlock@1@XZ
// 0x11130d0 BlockList<Item11130d0>::AddBlock
// CI hash: 0x11130d0 ?AddBlock@?$BlockList@UItem11130d0@@@@QEAAPEAUBlock@1@XZ
// 0x11522e0 BlockList<Item11522e0>::AddBlock
// CI hash: 0x11522e0 ?AddBlock@?$BlockList@UItem11522e0@@@@QEAAPEAUBlock@1@XZ
// 0x1152370 BlockList<Item1152370>::AddBlock
// CI hash: 0x1152370 ?AddBlock@?$BlockList@UItem1152370@@@@QEAAPEAUBlock@1@XZ
// 0x1152490 BlockList<Item1152490>::AddBlock
// CI hash: 0x1152490 ?AddBlock@?$BlockList@UItem1152490@@@@QEAAPEAUBlock@1@XZ
// 0x1152520 BlockList<Item1152520>::AddBlock
// CI hash: 0x1152520 ?AddBlock@?$BlockList@UItem1152520@@@@QEAAPEAUBlock@1@XZ
// 0x1157fb0 BlockList<Item1157fb0>::Clear
// CI hash: 0x1157fb0 ?Clear@?$BlockList@UItem1157fb0@@@@QEAAXXZ
// 0x1158040 BlockList<Item1158040>::Clear
// CI hash: 0x1158040 ?Clear@?$BlockList@UItem1158040@@@@QEAAXXZ
// 0x11580d0 BlockList<Item11580d0>::Clear
// CI hash: 0x11580d0 ?Clear@?$BlockList@UItem11580d0@@@@QEAAXXZ
// 0x1158160 BlockList<Item1158160>::Clear
// CI hash: 0x1158160 ?Clear@?$BlockList@UItem1158160@@@@QEAAXXZ
// Adapted bodies: none.
#include "BlockList_10ebfc0.h"

template void BlockList<Item10ebfc0>::Clear();
template void BlockList<Item10ec050>::Clear();
template void BlockList<Item1100aa0>::Clear();
template void BlockList<Item1100b30>::Clear();
template void BlockList<Item1157fb0>::Clear();
template void BlockList<Item1158040>::Clear();
template void BlockList<Item11580d0>::Clear();
template void BlockList<Item1158160>::Clear();

template BlockList<Item10fa000>::Block* BlockList<Item10fa000>::AddBlock();
template BlockList<Item1113040>::Block* BlockList<Item1113040>::AddBlock();
template BlockList<Item11130d0>::Block* BlockList<Item11130d0>::AddBlock();
template BlockList<Item11522e0>::Block* BlockList<Item11522e0>::AddBlock();
template BlockList<Item1152370>::Block* BlockList<Item1152370>::AddBlock();
template BlockList<Item1152490>::Block* BlockList<Item1152490>::AddBlock();
template BlockList<Item1152520>::Block* BlockList<Item1152520>::AddBlock();
