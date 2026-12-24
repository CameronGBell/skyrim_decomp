// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallbackState130e150, unk00, first, second, Handler130e150, Callable130e150, Item130e150, CopyTo, MakeItem_130b9e0, functor, owner, state: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Obj130ef10.h"

// The state a stored callback carries along. Copying and destroying it are out of line.
class CallbackState130e150
{
public:
    // noexcept: the address map in the exception data of the compared caller has no entry for this call; without the
    // specifier the compiler adds one there (FuncInfo.n_ip_map). The copy only takes references (FreeFunction_130c790).
    CallbackState130e150(const CallbackState130e150& a_other) noexcept;  // 0x130c790
    ~CallbackState130e150();                                             // 0x1303f90

    void*                 unk00;   // 00
    std::shared_ptr<void> first;   // 08
    std::shared_ptr<void> second;  // 18
};
static_assert(sizeof(CallbackState130e150) == 0x28, "CallbackState130e150 size");

// A callback: the object it reports to and the state it keeps alive.
struct Handler130e150
{
    void*                owner;  // 00
    CallbackState130e150 state;  // 08
};
static_assert(offsetof(Handler130e150, state) == 0x08, "Handler130e150::state offset");

// The stored callback that the helper makes in the caller's buffer.
class Item130e150 : public Base130ef10
{
};

// Moves a_handler into a stored callback, in a_buffer when a_size is large enough.
Holder130ef10<Item130e150> MakeItem_130b9e0(Handler130e150&& a_handler, void* a_buffer, std::size_t a_size);

// The stored form of the callback.
class Callable130e150
{
public:
    Holder130ef10<Base130ef10> CopyTo(void* a_buffer, std::size_t a_size) const;  // compared: 0x130e150

    std::uint64_t  unk00;    // 00
    Handler130e150 functor;  // 08
};
static_assert(offsetof(Callable130e150, functor) == 0x08, "Callable130e150::functor offset");
