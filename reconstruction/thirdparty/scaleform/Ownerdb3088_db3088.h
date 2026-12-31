// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerdb3088, Ownerdb3088Base00, Ownerdb3088Base20, Ownerdb3088Base70, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the three tables.
#pragma once

#include <cstdint>

class Ownerdb3088Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdb3088Base00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerdb3088Base00) == 0x20, "primary base size");

class Ownerdb3088Base20
{
public:
    virtual ~Ownerdb3088Base20();  // 00

    std::uint64_t unk08[9];  // 08
};
static_assert(sizeof(Ownerdb3088Base20) == 0x50, "first secondary base size");

class Ownerdb3088Base70
{
public:
    virtual ~Ownerdb3088Base70();  // 00
};

class Ownerdb3088 : public Ownerdb3088Base00, public Ownerdb3088Base20, public Ownerdb3088Base70
{
public:
    Ownerdb3088();
    ~Ownerdb3088() override;
};
