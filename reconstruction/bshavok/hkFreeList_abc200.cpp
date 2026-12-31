// Source exposure: mixed (the pinned image listing; CrashLogger, sibling symbols and FNV sibling names through hkFreeList_abbef0.h; community declarations and CrashLogger names through hkMemoryAllocator_aaa830.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xabc200 hkFreeList::FreeBlockList
// Adapted bodies: none
#include "hkFreeList_abc200.h"

// Free each block and its storage, returning the number of blocks released.
int hkFreeList::FreeBlockList(hkFreeListBlock* block)
{
    int count = 0;
    while (block) {
        ++count;
        m_totalNumElements -= block->m_numElements;
        m_numFreeElements -= block->m_numElements;
        hkFreeListBlock* next = block->m_next;
        if (m_blockAllocator) {
            m_elementAllocator->BufFree(block->elementBuffer, static_cast<int>(m_blockSize));
            m_blockAllocator->BlockFree(block, sizeof(*block));
        } else {
            m_elementAllocator->BufFree(block, static_cast<int>(m_blockSize));
        }
        block = next;
    }
    return count;
}
