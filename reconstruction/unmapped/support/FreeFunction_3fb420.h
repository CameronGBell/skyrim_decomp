// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3fb420, Obj3fb420, HelperAa2770, HelperEc3e00, ref28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void HelperAa2770(void* ref);  // external: 0xaa2770

struct Obj3fb420
{
    std::uint8_t unk00[0x28];  // 00
    void* ref28;               // 28

    // noexcept: the target's exception data has a terminate state covering this call.
    void ReleaseRef28() noexcept
    {
        if (ref28 != nullptr) {
            HelperAa2770(ref28);
        }
    }
};
static_assert(offsetof(Obj3fb420, ref28) == 0x28, "ref28 offset");

// noexcept: the target's exception data has a terminate state covering this call.
extern void HelperEc3e00(Obj3fb420* obj) noexcept;  // external: 0xec3e00

// noexcept: the target's exception data has a terminate state covering this call.
void Function3fb420(Obj3fb420* obj) noexcept;
