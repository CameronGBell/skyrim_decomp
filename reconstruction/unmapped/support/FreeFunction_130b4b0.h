// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched 0x127e210 (unmapped/support/Obj127e210), with the members, sizes and callees of this function.
// SPDX-License-Identifier: CC0-1.0
// Function130b4b0, Holder130cc70, Holder130cc70::data, Holder130cc70::release, Holder130cc70::Release, Holder130cc70::Reset, Target130b4b0, Slot00, Slot01, Slot02, MoveInto, Callable130b4b0, Callable130b4b0::holder, Callable130b4b0::buffer, State130b4b0, State130b4b0::unk00, State130b4b0::result, State130b4b0::unk18, State130b4b0::status, State130b4b0::unk448, CallbackBase130b4b0, Callback130b4b0, Result130b4b0, CallbackBase130b4b0::callable, CallbackBase130b4b0::state, CallbackBase130b4b0::called, Result130b4b0::data, Result130b4b0::release, Result130b4b0::Release, Status12eea70, Status12eea70::unk000, unk004, first, second, Release130b720: GUESS(low) STANDIN; the layouts are those the move and destroy functions use
// Adapted bodies: reconstruction/unmapped/support/Obj127e210.cpp (CC0-1.0); no outside source.
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "Allocator3356368.h"
#include "FixedBuffer13a06d0.h"

// A pointer and the function that releases it; destroying it releases.
class Holder130cc70
{
public:
    using Release = void (*)(void*);

    Holder130cc70() :
        data(nullptr),
        release(nullptr)
    {}

    Holder130cc70(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder130cc70(Holder130cc70&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder130cc70() { Reset(); }

    // noexcept: the exception data of the function at 0x130cc70 marks it as noexcept; the merged Obj130cc70.h declares it the same way.
    Holder130cc70& operator=(Holder130cc70&& a_other) noexcept;  // callee at 0x130cc70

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
static_assert(sizeof(Holder130cc70) == 0x10, "Holder130cc70 size");

// The result a callback receives: an owning pointer that carries its release function.
class Result130b4b0
{
public:
    using Release = void (*)(void*);

    Result130b4b0(Result130b4b0&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Result130b4b0()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

// Two numbers and two texts.
class Status12eea70
{
public:
    // noexcept: the exception data of the function at 0x12eea70 marks it as noexcept and has a terminate state covering its two text copies.
    Status12eea70(Status12eea70&& a_other) noexcept;  // callee at 0x12eea70

    std::int32_t       unk000;  // 000
    std::int32_t       unk004;  // 004
    FixedBuffer13a06d0 first;   // 008
    FixedBuffer13a06d0 second;  // 218
};
static_assert(sizeof(Status12eea70) == 0x428, "Status12eea70 size");

// What a callback is called with.
struct State130b4b0
{
    std::uint64_t unk00;  // 0000
    Result130b4b0 result;  // 0008
    std::uint64_t unk18;  // 0018
    Status12eea70 status;  // 0020
    std::uint64_t unk448;  // 0448
};
static_assert(offsetof(State130b4b0, status) == 0x20, "State130b4b0::status offset");
static_assert(sizeof(State130b4b0) == 0x450, "State130b4b0 size");

// The object a callable keeps in its own buffer; it can move itself into another buffer.
class Target130b4b0
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01(State130b4b0& a_state);  // 01
    virtual void Slot02();  // 02
    virtual Holder130cc70 MoveInto(void* a_buffer, std::size_t a_size);  // 03
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable130b4b0
{
public:
    // noexcept: the target's exception data has a terminate state covering the virtual move and the
    // holder assignment that this makes, and none that destroys the holder.
    Callable130b4b0(Callable130b4b0&& a_other) noexcept { *this = std::move(a_other); }

    Callable130b4b0& operator=(Callable130b4b0&& a_other)
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Target130b4b0*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                Holder130cc70 moved(static_cast<Holder130cc70&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder130cc70&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder130cc70 holder;  // 00
    std::uint8_t buffer[0x60];  // 10; room for a small target
};
static_assert(sizeof(Callable130b4b0) == 0x70, "Callable130b4b0 size");

// What every callback has: the callable, the values it is called with and a flag.
class CallbackBase130b4b0
{
public:
    CallbackBase130b4b0(CallbackBase130b4b0&& a_other) = default;

    virtual ~CallbackBase130b4b0();  // 00
    virtual void Slot01();  // 01; calls the callable with the state
    virtual std::uint64_t Slot02() const;  // 02; returns State130b4b0::unk18

    Callable130b4b0 callable;  // 0008
    State130b4b0    state;     // 0078
    bool            called;    // 04C8
};
static_assert(offsetof(CallbackBase130b4b0, called) == 0x4c8, "CallbackBase130b4b0::called offset");

// The callback that is moved to the heap.
class Callback130b4b0 : public CallbackBase130b4b0
{
public:
    Callback130b4b0(Callback130b4b0&& a_other) = default;

    ~Callback130b4b0() override;  // 00
};
static_assert(sizeof(Callback130b4b0) == 0x4d0, "Callback130b4b0 size");

void Release130b720(void* a_object);  // callee at 0x130b720: destroys the callback and gives its memory back

Holder130cc70 Function130b4b0(Callback130b4b0&& a_source);  // compared: 0x130b4b0
