// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function387170, MemMgr_387170, g_memMgr_387170, g_memMgrInit_387170, InitMemMgr_387170, GetSingleton, Allocate, Node_387170, Populate, field00, field08, field10, field18, field20, field28, field2C, field30, values34, flag5C, a_size, a_align, a_aligned, a_mgr, a_guard, a_slot, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct MemMgr_387170
{
    // Returns the initialized memory manager singleton.
    static MemMgr_387170* GetSingleton();

    // Allocates a_size bytes from the memory manager.
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // rva: 0xcde250

    std::uint64_t field00;  // 00
};

extern MemMgr_387170 g_memMgr_387170;      // rva: 0x369a810
extern std::int32_t  g_memMgrInit_387170;  // rva: 0x369ac98

void InitMemMgr_387170(MemMgr_387170* a_mgr, std::int32_t* a_guard);  // rva: 0xcde810

inline MemMgr_387170* MemMgr_387170::GetSingleton()
{
    if (g_memMgrInit_387170 != 2) {
        InitMemMgr_387170(&g_memMgr_387170, &g_memMgrInit_387170);
    }
    return &g_memMgr_387170;
}

struct Node_387170
{
    // Default-constructs the node with null pointers and cleared state.
    Node_387170()
    {
        field2C = 0;
        field30 = 0;
        field28 = 0;
        std::memset(values34, 0, sizeof(values34));
        field00 = nullptr;
        field08 = nullptr;
        field10 = nullptr;
        field18 = nullptr;
        field20 = nullptr;
        flag5C = false;
    }

    // Allocates a node from the memory manager singleton.
    static void* operator new(std::size_t a_size)
    {
        return MemMgr_387170::GetSingleton()->Allocate(a_size, 0, false);
    }

    // Populates this node using the supplied arguments.
    void Populate(void* a_arg1, void* a_arg2, void* a_arg3);  // rva: 0x385e90

    void*         field00;       // 00
    void*         field08;       // 08
    void*         field10;       // 10
    void*         field18;       // 18
    void*         field20;       // 20
    std::uint32_t field28;       // 28
    std::uint32_t field2C;       // 2C
    std::uint32_t field30;       // 30
    std::uint32_t values34[10];  // 34
    bool          flag5C;        // 5C
};
static_assert(offsetof(Node_387170, field20) == 0x20, "Node_387170::field20 offset");
static_assert(offsetof(Node_387170, field28) == 0x28, "Node_387170::field28 offset");
static_assert(offsetof(Node_387170, values34) == 0x34, "Node_387170::values34 offset");
static_assert(offsetof(Node_387170, flag5C) == 0x5C, "Node_387170::flag5C offset");
static_assert(sizeof(Node_387170) == 0x60, "Node_387170 size");

// Ensures *a_slot holds a node and populates either the stored node or a temporary one when field20 is already set.
bool Function387170(Node_387170** a_slot, void* a_arg1, void* a_arg2, void* a_arg3);  // compared: 0x387170
