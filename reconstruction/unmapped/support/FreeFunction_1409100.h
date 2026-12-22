// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1409100, Base_1409100, Derived_1409100, g_alloc_1409100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

using AllocFn_1409100 = void* (*)(std::size_t a_size);
extern AllocFn_1409100 g_alloc_1409100;  // rva: 0x3356368

struct Base_1409100
{
    explicit Base_1409100(std::uint32_t a_mode);  // 0x1458770
    virtual void Slot00() = 0;                    // 0x00

    std::uint8_t unk08[0x08];  // 0x08
};
static_assert(sizeof(Base_1409100) == 0x10, "Base_1409100 size");

struct Derived_1409100 : Base_1409100
{
    std::uint32_t value10;  // 0x10
    std::uint32_t unk14;    // 0x14

    Derived_1409100()
        : Base_1409100(3u)
        , value10(0u)
    {
    }
    void Slot00() override;
};
static_assert(sizeof(Derived_1409100) == 0x18, "Derived_1409100 size");
static_assert(offsetof(Derived_1409100, value10) == 0x10, "value10 offset");

Derived_1409100* Function1409100();  // compared: 0x1409100
