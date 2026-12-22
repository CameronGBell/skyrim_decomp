// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xb96a60 Holderb96a60::ClearAndDeallocate
// CI hash: 0xb96a60 ?ClearAndDeallocate@Holderb96a60@@QEAAXXZ
// 0xc478b0 hkHeapArray<Elementc478b0>::ClearAndDeallocate
// CI hash: 0xc478b0 ?ClearAndDeallocate@?$hkHeapArray@UElementc478b0@@@@QEAAXXZ
// 0xc50a60 hkHeapArray<Elementc50a60>::ClearAndDeallocate
// CI hash: 0xc50a60 ?ClearAndDeallocate@?$hkHeapArray@UElementc50a60@@@@QEAAXXZ
// 0x1150de0 PointerListHolder1150de0::ClearAndDeallocate
// CI hash: 0x1150de0 ?ClearAndDeallocate@PointerListHolder1150de0@@QEAAXXZ
// Adapted bodies: none.
#include "hkHeapArray_b96a60.h"

// The two releases the image keeps out of line; the body is in the template.
template void hkHeapArray<Elementc478b0>::ClearAndDeallocate();
template void hkHeapArray<Elementc50a60>::ClearAndDeallocate();

// Empties the array member and frees its storage.
void PointerListHolder1150de0::ClearAndDeallocate()
{
    unk08.ClearAndDeallocate();
}

// Empties the array member and frees its storage.
void Holderb96a60::ClearAndDeallocate()
{
    unk38.ClearAndDeallocate();
}
