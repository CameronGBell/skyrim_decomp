// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13763c0, Owner13763c0, Handle13763c0, Reset, object, deleter, handle, changed, unk00, unk90: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

// An object pointer with the function that disposes of it.
class Handle13763c0
{
public:
    ~Handle13763c0()
    {
        Reset();
    }

    // Takes the other handle's object and disposes of the one held before.
    Handle13763c0& operator=(Handle13763c0&& a_other)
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
static_assert(sizeof(Handle13763c0) == 0x10, "Handle13763c0 size");

struct Owner13763c0
{
    std::uint8_t unk00[0x80];   // 000
    Handle13763c0 handle;       // 080
    std::uint8_t unk90[0x438];  // 090
    bool changed;               // 4C8
};
static_assert(offsetof(Owner13763c0, handle) == 0x80, "Owner13763c0::handle offset");
static_assert(offsetof(Owner13763c0, changed) == 0x4C8, "Owner13763c0::changed offset");

void Function13763c0(Owner13763c0* a_self, Handle13763c0&& a_handle);  // compared: 0x13763c0
