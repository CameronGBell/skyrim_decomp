// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the array and string come from the included headers.
// Adapted bodies: Function5ac640 from BSTArray::CopyTo in bscore/BSTArray_ce0a20.h (MIT), which calls BSTArray::SetSize, BSTArray::ConstructItems, BSTArray::DestructItems (fo4-private@1b765c70, author-permission) and BSTArray::operator[] (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) in bscore/BSTArray_ce0a20.h, and the copy members of BSString (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) in bscore/BSString_10d710.h.
// 0x5ac640 Function5ac640
// CI hash: 0x5ac640 ?Function5ac640@@YA_NPEBV?$BSTArray@UItem_5ac640@@VBSTArrayHeapAllocator@@@@AEAV1@@Z
#include "FreeFunction_5ac640.h"

// Copies the elements of a heap array of Item_5ac640 into another heap array.
bool Function5ac640(const BSTArray<Item_5ac640, BSTArrayHeapAllocator>* a_src,
                    BSTArray<Item_5ac640, BSTArrayHeapAllocator>&       a_dst)
{
    using Array = BSTArray<Item_5ac640, BSTArrayHeapAllocator>;
    if (a_dst.QSize() >= a_src->QSize()) {
        std::uint32_t index = 0;
        for (Array::ConstIterator item = a_src->Begin(), last = a_src->End(); item != last; ++item) {
            a_dst[index++] = *item;
        }
        a_dst.SetSize(a_src->QSize());
    } else {
        const std::uint32_t count = a_src->QSize();
        if (!a_dst.Reserve(count)) {
            return false;
        }
        const std::uint32_t        oldSize = a_dst.QSize();
        std::uint32_t              index = 0;
        const Array::ConstIterator last = a_src->End();
        for (Array::ConstIterator item = a_src->Begin(); item != last; ++item) {
            if (index < oldSize) {
                a_dst[index++] = *item;
            } else {
                a_dst.Add(*item);
            }
        }
    }
    return true;
}
