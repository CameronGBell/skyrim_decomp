// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger names, sibling symbol map and FNV sibling names through the free list headers, community declarations through hkMemoryAllocator_aaa830.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xabbf50 hkFreeList::AllocateFromBlock
// Adapted bodies: none.
#include "hkFreeList_abbf50.h"

// Reuse a free block or allocate a new one and return its first element.
void* hkFreeList::AllocateFromBlock()
{
    if (m_freeBlocks) {
        hkFreeListBlock* block = m_freeBlocks;
        m_freeBlocks = block->m_next;
        m_top = block->m_start;
        m_blockEnd = block->m_start + block->m_numElements * m_elementSize;
        block->m_next = m_activeBlocks;
        m_activeBlocks = block;
        --m_numFreeElements;
        void* result = m_top;
        m_top += m_elementSize;
        return result;
    }

    if (m_blockSize <= 0) {
        std::uint64_t count = 256 / m_elementSize;
        m_blockSize = bestBlockSize(m_elementSize * (count < 1 ? 1 : count), m_align);
    }

    hkFreeListBlock* block;
    std::uint64_t count;
    if (m_blockAllocator) {
        block = static_cast<hkFreeListBlock*>(m_blockAllocator->BlockAlloc(sizeof(hkFreeListBlock)));
        if (!block) {
            return nullptr;
        }
        int bufferSize = static_cast<int>(m_blockSize);
        auto buffer = static_cast<std::uint8_t*>(m_elementAllocator->BufAlloc(bufferSize));
        if (!buffer) {
            m_blockAllocator->BlockFree(block, sizeof(hkFreeListBlock));
            return nullptr;
        }
        block->elementBuffer = buffer;
        auto aligned = reinterpret_cast<std::uint8_t*>(
            (reinterpret_cast<std::uintptr_t>(buffer) + m_align - 1) & ~(m_align - 1));
        if (aligned == buffer && bufferSize == static_cast<int>(m_blockSize)) {
            count = m_numBlockElements;
            block->m_start = buffer;
        } else {
            count = (bufferSize -
                     (reinterpret_cast<std::uintptr_t>(aligned) -
                      reinterpret_cast<std::uintptr_t>(buffer))) / m_elementSize;
            block->m_start = aligned;
        }
    } else {
        int bufferSize = static_cast<int>(m_blockSize);
        block = static_cast<hkFreeListBlock*>(m_elementAllocator->BufAlloc(bufferSize));
        if (!block) {
            return nullptr;
        }
        auto aligned = reinterpret_cast<std::uint8_t*>(
            (reinterpret_cast<std::uintptr_t>(block) + sizeof(hkFreeListBlock) + m_align - 1) & ~(m_align - 1));
        block->elementBuffer = nullptr;
        count = (bufferSize -
                 (reinterpret_cast<std::uintptr_t>(aligned) -
                  reinterpret_cast<std::uintptr_t>(block))) / m_elementSize;
        block->m_start = aligned;
    }
    block->m_numElements = count;
    m_top = block->m_start;
    m_blockEnd = block->m_start + block->m_numElements * m_elementSize;
    block->m_next = m_activeBlocks;
    m_activeBlocks = block;
    m_totalNumElements += block->m_numElements;
    m_numFreeElements += block->m_numElements - 1;
    void* result = m_top;
    m_top += m_elementSize;
    return result;
}
