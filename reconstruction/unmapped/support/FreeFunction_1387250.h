// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1387250, Sub1387250, Obj1387250, Holder1387250, Helper13879b0, Helper12ed4a0, unk00, field08, val00, ptr08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void Helper12ed4a0(void* a_ptr);  // external: 0x12ed4a0

struct Holder1387250
{
    void* val00;          // 00
    std::uint8_t* ptr08;  // 08

    // noexcept: the target's exception data has a terminate state covering this call.
    ~Holder1387250() noexcept
    {
        if (ptr08 != nullptr) {
            Helper12ed4a0(ptr08 + 0x10);
        }
    }
};
static_assert(offsetof(Holder1387250, ptr08) == 0x08, "ptr08 offset");

struct Sub1387250
{
    Holder1387250 Helper13879b0();  // external: 0x13879b0
};

struct Obj1387250
{
    std::uint8_t unk00[0x08];  // 00
    Sub1387250 field08;        // 08
};
static_assert(offsetof(Obj1387250, field08) == 0x08, "field08 offset");

bool Function1387250(Obj1387250* a_self);  // compared: 0x1387250
