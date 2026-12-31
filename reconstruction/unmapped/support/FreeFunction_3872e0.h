// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function3872e0, Node_3872e0, Process_3860e0: GUESS(low) STANDIN
// MemoryManager: from bscore/MemoryManager.h, labelled there
// ptr00, ptr08, ptr10, ptr18, ptr20, count28, pair2c, data34, flag5c, a_slot, a_arg, a_size, a_node, node, temp: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

struct Node_3872e0
{
    // Allocates a node from the engine allocator.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Clears every field of a new node.
    Node_3872e0()
    {
        pair2c[0] = 0.0f;
        pair2c[1] = 0.0f;
        count28 = 0;
        std::memset(data34, 0, sizeof(data34));
        ptr00 = nullptr;
        ptr08 = nullptr;
        ptr10 = nullptr;
        ptr18 = nullptr;
        ptr20 = nullptr;
        flag5c = false;
    }

    void*         ptr00;       // 00
    void*         ptr08;       // 08
    void*         ptr10;       // 10
    void*         ptr18;       // 18
    void*         ptr20;       // 20
    std::uint32_t count28;     // 28
    float         pair2c[2];   // 2C
    float         data34[10];  // 34
    bool          flag5c;      // 5C
};
static_assert(offsetof(Node_3872e0, ptr20) == 0x20, "Node_3872e0::ptr20 offset");
static_assert(offsetof(Node_3872e0, count28) == 0x28, "Node_3872e0::count28 offset");
static_assert(offsetof(Node_3872e0, pair2c) == 0x2C, "Node_3872e0::pair2c offset");
static_assert(offsetof(Node_3872e0, data34) == 0x34, "Node_3872e0::data34 offset");
static_assert(offsetof(Node_3872e0, flag5c) == 0x5C, "Node_3872e0::flag5c offset");
static_assert(sizeof(Node_3872e0) == 0x60, "Node_3872e0 size");

void Process_3860e0(Node_3872e0* a_node, void* a_arg);  // callee: 0x3860e0

void Function3872e0(Node_3872e0** a_slot, void* a_arg);  // compared: 0x3872e0
