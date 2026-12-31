// Source exposure: mixed (community declarations via bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; uses merged bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Function407110, Arg_407110, Entry_407110, NodeVal_407110, ListNode_407110, List_407110, Owner_407110, CopyMem_407110: GUESS(low); inferred from the pinned image listing
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

void CopyMem_407110(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);  // external: 0x10c240

struct Arg_407110
{
    std::uint64_t unk00[2];  // 00
    std::uint32_t unk10;     // 10
    std::uint32_t id14;      // 14
};

struct Entry_407110
{
    std::uint32_t id00;    // 00
    bool          flag04;  // 04

    static void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // noexcept: target unwind table has __std_terminate handler at state 0
    static void operator delete[](void* a_ptr) noexcept
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }
};
static_assert(sizeof(Entry_407110) == 0x08, "Entry_407110 size");

struct NodeVal_407110
{
    std::uint32_t id00;   // 00
    std::uint32_t unk04;  // 04

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(NodeVal_407110) == 0x08, "NodeVal_407110 size");

struct ListNode_407110
{
    ListNode_407110* next00;  // 00
    ListNode_407110* prev08;  // 08
    NodeVal_407110*  val10;   // 10
};
static_assert(sizeof(ListNode_407110) == 0x18, "ListNode_407110 size");

struct List_407110
{
    virtual ~List_407110();
    virtual ListNode_407110* AllocNode();

    ListNode_407110* head08;   // 08
    ListNode_407110* tail10;   // 10
    std::uint32_t    count18;  // 18

    void PushBack(NodeVal_407110* a_val)
    {
        ListNode_407110* const node = AllocNode();
        node->val10 = a_val;
        node->next00 = nullptr;
        node->prev08 = tail10;
        if (tail10 != nullptr) {
            tail10->next00 = node;
        } else {
            head08 = node;
        }
        tail10 = node;
        ++count18;
    }
};

struct Owner_407110
{
    Entry_407110* entries00;  // 00
    std::int32_t  count08;    // 08
    std::int32_t  cap0C;      // 0C
    List_407110   list10;     // 10
};

bool Function407110(Owner_407110* a_self, Arg_407110* a_arg);
