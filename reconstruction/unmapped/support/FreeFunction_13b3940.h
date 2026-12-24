// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13b3940, Obj13b3940, ReleaseRef28, Helper1303f90, ref28, fn30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj13b3940
{
    using ReleaseFn = void (*)(void*);

    std::uint8_t unk00[0x28];  // 00
    void* ref28;               // 28
    ReleaseFn fn30;            // 30

    // noexcept: the target's exception data has a terminate state covering this call.
    void ReleaseRef28() noexcept
    {
        if (fn30 != nullptr) {
            fn30(ref28);
        }
    }
};
static_assert(offsetof(Obj13b3940, ref28) == 0x28, "ref28 offset");
static_assert(offsetof(Obj13b3940, fn30) == 0x30, "fn30 offset");

// noexcept: the target's exception data has a terminate state covering this call.
extern void Helper1303f90(Obj13b3940* obj) noexcept;  // external: 0x1303f90

// noexcept: the target's exception data has a terminate state covering this call.
void Function13b3940(Obj13b3940* obj) noexcept;
