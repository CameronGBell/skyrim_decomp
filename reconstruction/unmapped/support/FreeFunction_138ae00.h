// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched 0x127e210 (unmapped/support/Obj127e210), with the members, sizes and callees of this function.
// SPDX-License-Identifier: CC0-1.0
// Function138ae00, Holder1391890, Holder1391890::data, Holder1391890::release, Holder1391890::Release, Holder1391890::Reset, Target138ae00, Slot00, Slot01, Slot02, MoveInto, Callable138ae00, Callable138ae00::holder, Callable138ae00::buffer, State138ae00, State138ae00::unk00, State138ae00::result, State138ae00::unk18, State138ae00::status, State138ae00::unk448, CallbackBase138ae00, Callback138ae00, Result138ae00, CallbackBase138ae00::callable, CallbackBase138ae00::state, CallbackBase138ae00::called, Result138ae00::data, Result138ae00::release, Result138ae00::Release, Release138bad0: GUESS(low) STANDIN; the layouts are those the move and destroy functions use
// Adapted bodies: reconstruction/unmapped/support/Obj127e210.cpp (CC0-1.0); no outside source.
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "Allocator3356368.h"
#include "FreeFunction_130b4b0.h"

// A pointer and the function that releases it; destroying it releases.
class Holder1391890
{
public:
    using Release = void (*)(void*);

    Holder1391890() :
        data(nullptr),
        release(nullptr)
    {}

    Holder1391890(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder1391890(Holder1391890&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder1391890() { Reset(); }

    // noexcept: the exception data of the function at 0x1391890 marks it as noexcept; the merged Obj1391890.h declares it the same way.
    Holder1391890& operator=(Holder1391890&& a_other) noexcept;  // callee at 0x1391890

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
static_assert(sizeof(Holder1391890) == 0x10, "Holder1391890 size");

// The result a callback receives: an owning pointer that carries its release function.
class Result138ae00
{
public:
    using Release = void (*)(void*);

    Result138ae00(Result138ae00&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Result138ae00()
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
struct State138ae00
{
    std::uint64_t unk00;  // 0000
    Result138ae00 result;  // 0008
    std::uint64_t unk18;  // 0018
    Status12eea70 status;  // 0020
    std::uint64_t unk448;  // 0448
};
static_assert(offsetof(State138ae00, status) == 0x20, "State138ae00::status offset");
static_assert(sizeof(State138ae00) == 0x450, "State138ae00 size");

// The object a callable keeps in its own buffer; it can move itself into another buffer.
class Target138ae00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01(State138ae00& a_state);  // 01
    virtual void Slot02();  // 02
    virtual Holder1391890 MoveInto(void* a_buffer, std::size_t a_size);  // 03
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable138ae00
{
public:
    // noexcept: the target's exception data has a terminate state covering the virtual move and the
    // holder assignment that this makes, and none that destroys the holder.
    Callable138ae00(Callable138ae00&& a_other) noexcept { *this = std::move(a_other); }

    Callable138ae00& operator=(Callable138ae00&& a_other)
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Target138ae00*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                Holder1391890 moved(static_cast<Holder1391890&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder1391890&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder1391890 holder;  // 00
    std::uint8_t buffer[0x60];  // 10; room for a small target
};
static_assert(sizeof(Callable138ae00) == 0x70, "Callable138ae00 size");

// What every callback has: the callable, the values it is called with and a flag.
class CallbackBase138ae00
{
public:
    CallbackBase138ae00(CallbackBase138ae00&& a_other) = default;

    virtual ~CallbackBase138ae00();  // 00
    virtual void Slot01();  // 01; calls the callable with the state
    virtual std::uint64_t Slot02() const;  // 02; returns State138ae00::unk18

    Callable138ae00 callable;  // 0008
    State138ae00    state;     // 0078
    bool            called;    // 04C8
};
static_assert(offsetof(CallbackBase138ae00, called) == 0x4c8, "CallbackBase138ae00::called offset");

// The callback that is moved to the heap.
class Callback138ae00 : public CallbackBase138ae00
{
public:
    Callback138ae00(Callback138ae00&& a_other) = default;

    ~Callback138ae00() override;  // 00
};
static_assert(sizeof(Callback138ae00) == 0x4d0, "Callback138ae00 size");

void Release138bad0(void* a_object);  // callee at 0x138bad0: destroys the callback and gives its memory back

Holder1391890 Function138ae00(Callback138ae00&& a_source);  // compared: 0x138ae00
