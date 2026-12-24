// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x130e150 (unmapped/support/Callable130e150.cpp)
// SPDX-License-Identifier: CC0-1.0
// Handler130e2b0, Callable130e2b0, Item130e2b0, CopyTo, MakeItem_130bdb0, functor, owner, state: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callable130e150.h"

// A callback: the object it reports to and the state it keeps alive.
struct Handler130e2b0
{
    void*                owner;  // 00
    CallbackState130e150 state;  // 08
};
static_assert(offsetof(Handler130e2b0, state) == 0x08, "Handler130e2b0::state offset");

// The stored callback that the helper makes in the caller's buffer.
class Item130e2b0 : public Base130ef10
{
};

// Moves a_handler into a stored callback, in a_buffer when a_size is large enough.
Holder130ef10<Item130e2b0> MakeItem_130bdb0(Handler130e2b0&& a_handler, void* a_buffer, std::size_t a_size);

// The stored form of the callback.
class Callable130e2b0
{
public:
    Holder130ef10<Base130ef10> CopyTo(void* a_buffer, std::size_t a_size) const;  // compared: 0x130e2b0

    std::uint64_t  unk00;    // 00
    Handler130e2b0 functor;  // 08
};
static_assert(offsetof(Callable130e2b0, functor) == 0x08, "Callable130e2b0::functor offset");
