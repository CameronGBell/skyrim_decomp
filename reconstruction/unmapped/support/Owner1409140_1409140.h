// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Base1409140, Base1409140::Clone, Base1409140::unk08, Owner1409140, Owner1409140::Clone, Owner1409140::unk10: GUESS(low) STANDIN; a small polymorphic value that copies itself into memory from the allocator; classes unknown, slot not established
// acquire, g_allocator3356368: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstdint>

#include "Allocator3356368.h"

class Base1409140
{
public:
    virtual ~Base1409140();
    virtual Base1409140* Clone() const = 0;

    std::uint32_t unk08;  // 08
};

class Owner1409140 : public Base1409140
{
public:
    // Makes a copy of this value in memory from the allocator.
    Base1409140* Clone() const override;

    std::uint32_t unk10;  // 10
};
