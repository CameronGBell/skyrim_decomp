// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: GStringDH::CopyConstructHelper, GString::GetHeap and the small helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcfe3d0 GStringDH::CopyConstructHelper
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_4_o2.cpp:854
// Adapted bodies: GStringDH::CopyConstructHelper, GString::GetHeap and the small helpers of the header, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// psrcHeap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "GStringDH_cfe3d0.h"

// Makes this a copy of another string: strings in the same heap share one text, others get their own.
void GStringDH::CopyConstructHelper(const GString& src, GMemoryHeap* pheap)
{
    DataDesc*    pdata = src.GetData();
    GMemoryHeap* psrcHeap = src.GetHeap();

    if (!pheap) {
        pheap = psrcHeap;
    }
    pHeap = pheap;

    if (psrcHeap == pheap) {
        pdata->AddRef();
        pData = pdata;
        HeapTypeBits |= HT_Dynamic;
    } else {
        std::size_t size = pdata->GetSize();
        std::size_t sizeFlag = pdata->Size & kLengthIsSize;
        pData = AllocDataCopy1(pheap, size, sizeFlag, pdata->Data, size);
        HeapTypeBits |= HT_Dynamic;
    }
}
