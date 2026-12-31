// Source exposure: mixed (public Fallout 4 sibling, pinned image and project headers, including community declarations and PDB names).
// Code origin: adapted sibling hull and list operations with the project's pool and vector helpers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141980000_2_f4_mhkdisablemathconstructors.cpp:143
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141980000_3_o2.cpp:65
// allocateInline: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: allocateInline from that sibling (CC0-1.0), AllocateNewPool from bshavok/BlockList_10ebfc0.h at 1fbd9b8bb82 (CC0-1.0).
// kHullSourceFile1a97700, g_zero19ba670, kMessageAssert, kHullError1a97858, a_list, a_value, firstFree, pool, item: GUESS(low)
#pragma once

#include "hkgpConvexHullImpl_10fb610.h"
#include "../../../../reconstruction/bshavok/FreeFunction_aa7040.h"

extern const char kHullError1a97858[];
extern const char kHullSourceFile1a97700[];
extern const __m128 g_zero19ba670;
constexpr int kMessageAssert = 3;

// Build the list of available slots, then put the pool at the front of the chain.
template <class T, int PoolSize>
inline typename hkgpAbstractMeshDefinitions::PoolAllocator<T, PoolSize>::Pool*
hkgpAbstractMeshDefinitions::PoolAllocator<T, PoolSize>::AllocateNewPool()
{
    Item* firstFree = nullptr;
    auto* pool = static_cast<Pool*>(hkContainerHeapAllocator::getAllocator().BlockAlloc(sizeof(Pool)));
    for (int i = PoolSize - 1; i >= 0; --i) {
        Item* item = &pool->m_items[i];
        *reinterpret_cast<Item**>(item) = firstFree;
        firstFree = item;
    }
    pool->m_used = 0;
    pool->m_free = firstFree;
    pool->m_prev = nullptr;
    pool->m_next = m_firstPool;
    m_firstPool = pool;
    if (pool->m_next) {
        pool->m_next->m_prev = pool;
    }
    return pool;
}

// Construct a new list element from the value before linking it into the mesh.
template <class T>
inline T* allocateInline(hkgpAbstractMeshDefinitions::List<T>& a_list, const T& a_value)
{
    T* item = a_list.m_allocator.Allocate(a_value);
    item->m_prev = nullptr;
    item->m_next = a_list.m_used;
    if (a_list.m_used) {
        a_list.m_used->m_prev = item;
    }
    ++a_list.m_numUsed;
    a_list.m_used = item;
    return item;
}
