// Source exposure: mixed (declarations from other units; the pinned image listing). The sibling part of the included array header is not used.
// Code origin: original reconstruction from the pinned image listing; the array type comes from the included unit header.
// SPDX-License-Identifier: CC0-1.0
// Node12a280, id, callback, unk48, owner, next, ~Node12a280, Owner12a280, gCallbackLists12a280, Function12a280, a_owner: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../skyrim/controls/MessageHandler_fdca20.h"

// What a callback is registered for; only its leading ID is read.
struct Owner12a280
{
    std::uint32_t id;  // 00
};

// One link of a chain of callbacks that share an ID.
struct Node12a280
{
    // Deletes the rest of the chain.
    ~Node12a280() { delete next; }

    std::uint32_t         id;        // 00
    std::function<void()> callback;  // 08
    void*                 unk48;     // 48
    const Owner12a280*    owner;     // 50
    Node12a280*           next;      // 58
};
static_assert(offsetof(Node12a280, owner) == 0x50, "Node12a280::owner offset");
static_assert(sizeof(Node12a280) == 0x60, "Node12a280 size");

// The chain heads, one for each ID.
extern BSTArray<Node12a280*, BSTArrayHeapAllocator> gCallbackLists12a280;  // 0x369ae78

// Drops the callback registered for one owner.
void Function12a280(const Owner12a280* a_owner);  // compared: 0x12a280
