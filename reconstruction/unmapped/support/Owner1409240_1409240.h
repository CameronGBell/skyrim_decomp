// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1409140 (unmapped/support/Owner1409140_1409140): source copied, names replaced by placeholders.
// Base1409240, Base1409240::Clone, Base1409240::unk08, Owner1409240, Owner1409240::Clone, Owner1409240::unk10: GUESS(low) STANDIN; a small polymorphic value that copies itself into memory from the allocator; classes unknown, slot not established
// acquire, g_allocator3356368: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "Allocator3356368.h"

class Base1409240
{
public:
    virtual ~Base1409240();
    virtual Base1409240* Clone() const = 0;

    std::uint32_t unk08;  // 08
};

class Owner1409240 : public Base1409240
{
public:
    // Makes a copy of this value in memory from the allocator.
    Base1409240* Clone() const override;

    std::uint32_t unk10;  // 10
};
