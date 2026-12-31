// Source exposure: mixed (sibling game-code names and body, and sibling symbol map names, through bscore/BSTArray_ce0a20.h; community declarations; the pinned image listing).
// Code origin: adapted from bscore/BSTArray_ce0a20.h and bscore/CountedReference.h; the free function is written from the pinned image listing; 0x148df00 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x148c050 Function148c050
// 0x148df00 ScrapRefArray_148c050::SetSize
// CI hash: 0x148df00 ?SetSize@ScrapRefArray_148c050@@QEAA_NI@Z
// Adapted bodies: ScrapRefArray_148c050::SetSize, ConstructItems, DestructItems from bscore/BSTArray_ce0a20.h; SharedReference_148c050::operator= from bscore/CountedReference.h. 0x148df00 is the inline SetSize that the function of 0x148c050 calls, the body in the merged unmapped/support/FreeFunction_148c050.h, unchanged.
// ScrapRefArray_148c050::SetSize, ConstructItems, DestructItems: SIBLING(fo4-private@1b765c70, author-permission) SYMBOLS(tesv-2013-map); through bscore/BSTArray_ce0a20.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
#include "FreeFunction_148c050.h"

// Resizes a_dst to match a_src and copies all counted object references element-wise.
void Function148c050(const SmallRefArray_148c050& a_src, ScrapRefArray_148c050& a_dst)
{
    a_dst.SetSize(a_src.count);
    const SharedReference_148c050* const srcItems = a_src.Items();
    for (std::uint32_t i = 0; i < a_src.count; ++i) {
        a_dst[i] = srcItems[i];
    }
}
