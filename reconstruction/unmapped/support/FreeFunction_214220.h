// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function214220, ListNode_214220, Manager_214220, Self_214220, GetManager_214220, g_list_214220, g_mode_214220: GUESS(low)
#pragma once

#include <cstdint>

struct ListNode_214220
{
    ~ListNode_214220()
    {
        RemoveAll(nullptr, nullptr);
    }

    void RemoveAll(void (*a_delete)(ListNode_214220*, void*), void* a_data);  // callee at 0x2166e0

    std::uint32_t item00;
    ListNode_214220* next08;
};

static_assert(sizeof(ListNode_214220) == 0x10, "ListNode_214220 size");

extern ListNode_214220 g_list_214220;  // external: 0x21a3ef8
extern std::uint32_t g_mode_214220;  // external: 0x21a3f18

struct Manager_214220
{
    void Flush();  // callee at 0x2168f0

    std::uint64_t unk00;
};

Manager_214220* GetManager_214220();  // callee at 0x2165f0

struct Self_214220
{
    void Reset();  // callee at 0x213f10
    void ProcessItem(void* a_item, void* a_arg2, void* a_arg3, void* a_arg4);  // callee at 0x2143a0

    std::uint64_t unk00;
    std::uint64_t slots08[8];
};

void Function214220(
    Self_214220* a_self,
    void* const* a_items,
    std::uint32_t a_count,
    bool a_reset);  // compared: 0x214220
