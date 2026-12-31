// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner5d3bb0, Node5d3bb0, Handle5d3bb0, Handle5d3bb0::Handle5d3bb0, Handle5d3bb0::operator=, Handle5d3bb0::value: GUESS(low) STANDIN; the owner class is not identified
// Owner5d3bb0::Function5d3bb0, Owner5d3bb0::unk00, Owner5d3bb0::head, Node5d3bb0::operator new, Node5d3bb0::Node5d3bb0, Node5d3bb0::unk00, Node5d3bb0::handle, Node5d3bb0::unk10, Node5d3bb0::next, kNullHandle, kMemContext5d3bb0, a_size, a_arg1, a_handle, a_arg3, a_other: GUESS(low)
// MemoryManager, AutoMemContext: see the shared headers they come from
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

extern const std::uint32_t kNullHandle;  // data at 0x219e55c

// A reference handle that starts out as the null handle.
struct Handle5d3bb0
{
    Handle5d3bb0() : value(kNullHandle) {}

    Handle5d3bb0& operator=(const Handle5d3bb0& a_other)
    {
        value = a_other.value;
        return *this;
    }

    std::uint32_t value;  // 00
};

// One entry of the owner's singly linked list.
struct Node5d3bb0
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    Node5d3bb0() :
        unk00(nullptr),
        unk10(nullptr),
        next(nullptr)
    {
    }

    void*        unk00;   // 00
    Handle5d3bb0 handle;  // 08
    void*        unk10;   // 10
    Node5d3bb0*  next;    // 18
};
static_assert(offsetof(Node5d3bb0, handle) == 0x08, "Node5d3bb0::handle offset");
static_assert(offsetof(Node5d3bb0, unk10) == 0x10, "Node5d3bb0::unk10 offset");
static_assert(sizeof(Node5d3bb0) == 0x20, "Node5d3bb0 size");

// guess: the memory context of magic data, the number the compared function sets while it creates the node.
constexpr std::uint32_t kMemContext5d3bb0 = 0x5F;

class Owner5d3bb0
{
public:
    void Function5d3bb0(void* a_arg1, const Handle5d3bb0& a_handle, void* a_arg3);  // compared: 0x5d3bb0

    void*       unk00;  // 00
    Node5d3bb0* head;   // 08
};
static_assert(offsetof(Owner5d3bb0, head) == 0x08, "Owner5d3bb0::head offset");
