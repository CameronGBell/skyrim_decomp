// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched 0x127e210 (unmapped/support/Obj127e210), with the members, sizes and callees of this function.
// SPDX-License-Identifier: CC0-1.0
// Function13a6490, Holder13a8a40, Holder13a8a40::data, Holder13a8a40::release, Holder13a8a40::Release, Holder13a8a40::Reset, Target13a6490, Slot00, Slot01, Slot02, MoveInto, Callable13a6490, Callable13a6490::holder, Callable13a6490::buffer, State13a6490, State13a6490::unk00, State13a6490::result, State13a6490::unk18, State13a6490::status, State13a6490::unk448, CallbackBase13a6490, Callback13a6490, Result13a6490, CallbackBase13a6490::callable, CallbackBase13a6490::state, CallbackBase13a6490::called, Result13a6490::data, Result13a6490::release, Result13a6490::Release, Release13a6b50: GUESS(low) STANDIN; the layouts are those the move and destroy functions use
// Adapted bodies: reconstruction/unmapped/support/Obj127e210.cpp (CC0-1.0); no outside source.
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "Allocator3356368.h"
#include "FreeFunction_130b4b0.h"

// A pointer and the function that releases it; destroying it releases.
class Holder13a8a40
{
public:
    using Release = void (*)(void*);

    Holder13a8a40() :
        data(nullptr),
        release(nullptr)
    {}

    Holder13a8a40(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder13a8a40(Holder13a8a40&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder13a8a40() { Reset(); }

    // noexcept: the exception data of the function at 0x13a8a40 marks it as noexcept; the merged Obj13a8a40.h declares it the same way.
    Holder13a8a40& operator=(Holder13a8a40&& a_other) noexcept;  // callee at 0x13a8a40

    // noexcept: the target's exception data has a terminate state covering the release call.
    void Reset() noexcept
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};
static_assert(sizeof(Holder13a8a40) == 0x10, "Holder13a8a40 size");

// The result a callback receives: an owning pointer that carries its release function.
class Result13a6490
{
public:
    using Release = void (*)(void*);

    Result13a6490(Result13a6490&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Result13a6490()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};


// What a callback is called with.
struct State13a6490
{
    std::uint64_t unk00;  // 0000
    Result13a6490 result;  // 0008
    std::uint64_t unk18;  // 0018
    Status12eea70 status;  // 0020
    std::uint64_t unk448;  // 0448
};
static_assert(offsetof(State13a6490, status) == 0x20, "State13a6490::status offset");
static_assert(sizeof(State13a6490) == 0x450, "State13a6490 size");

// The object a callable keeps in its own buffer; it can move itself into another buffer.
class Target13a6490
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01(State13a6490& a_state);  // 01
    virtual void Slot02();  // 02
    virtual Holder13a8a40 MoveInto(void* a_buffer, std::size_t a_size);  // 03
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable13a6490
{
public:
    // noexcept: the target's exception data has a terminate state covering the virtual move and the
    // holder assignment that this makes, and none that destroys the holder.
    Callable13a6490(Callable13a6490&& a_other) noexcept { *this = std::move(a_other); }

    Callable13a6490& operator=(Callable13a6490&& a_other)
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Target13a6490*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                Holder13a8a40 moved(static_cast<Holder13a8a40&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder13a8a40&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder13a8a40 holder;  // 00
    std::uint8_t buffer[0x60];  // 10; room for a small target
};
static_assert(sizeof(Callable13a6490) == 0x70, "Callable13a6490 size");

// What every callback has: the callable, the values it is called with and a flag.
class CallbackBase13a6490
{
public:
    CallbackBase13a6490(CallbackBase13a6490&& a_other) = default;

    virtual ~CallbackBase13a6490();  // 00
    virtual void Slot01();  // 01; calls the callable with the state
    virtual std::uint64_t Slot02() const;  // 02; returns State13a6490::unk18

    Callable13a6490 callable;  // 0008
    State13a6490    state;     // 0078
    bool            called;    // 04C8
};
static_assert(offsetof(CallbackBase13a6490, called) == 0x4c8, "CallbackBase13a6490::called offset");

// The callback that is moved to the heap.
class Callback13a6490 : public CallbackBase13a6490
{
public:
    Callback13a6490(Callback13a6490&& a_other) = default;

    ~Callback13a6490() override;  // 00
};
static_assert(sizeof(Callback13a6490) == 0x4d0, "Callback13a6490 size");

void Release13a6b50(void* a_object);  // callee at 0x13a6b50: destroys the callback and gives its memory back

Holder13a8a40 Function13a6490(Callback13a6490&& a_source);  // compared: 0x13a6490
