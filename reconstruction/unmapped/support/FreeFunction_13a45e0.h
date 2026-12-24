// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x13763c0 (unmapped/support/FreeFunction_13763c0.cpp)
// SPDX-License-Identifier: CC0-1.0
// Function13a45e0, Owner13a45e0, Handle13a45e0, Reset, object, deleter, handle, changed, unk00, unk90: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

// An object pointer with the function that disposes of it.
class Handle13a45e0
{
public:
    ~Handle13a45e0()
    {
        Reset();
    }

    // Takes the other handle's object and disposes of the one held before.
    Handle13a45e0& operator=(Handle13a45e0&& a_other)
    {
        std::swap(deleter, a_other.deleter);
        std::swap(object, a_other.object);
        a_other.Reset();
        return *this;
    }

    // noexcept: the target's exception data has a terminate state covering this call
    void Reset() noexcept
    {
        if (deleter) {
            deleter(object);
        }
        object = nullptr;
    }

    void* object;            // 00
    void (*deleter)(void*);  // 08
};
static_assert(sizeof(Handle13a45e0) == 0x10, "Handle13a45e0 size");

struct Owner13a45e0
{
    std::uint8_t unk00[0x80];   // 000
    Handle13a45e0 handle;       // 080
    std::uint8_t unk90[0x438];  // 090
    bool changed;               // 4C8
};
static_assert(offsetof(Owner13a45e0, handle) == 0x80, "Owner13a45e0::handle offset");
static_assert(offsetof(Owner13a45e0, changed) == 0x4C8, "Owner13a45e0::changed offset");

void Function13a45e0(Owner13a45e0* a_self, Handle13a45e0&& a_handle);  // compared: 0x13a45e0
