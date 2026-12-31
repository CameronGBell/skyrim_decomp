// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerdbff60, Ownerdbff60Base00, Ownerdbff60Base20, Ownerdbff60Base70, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the three tables.
#pragma once

#include <cstdint>

class Ownerdbff60Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdbff60Base00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerdbff60Base00) == 0x20, "primary base size");

class Ownerdbff60Base20
{
public:
    virtual ~Ownerdbff60Base20();  // 00

    std::uint64_t unk08[9];  // 08
};
static_assert(sizeof(Ownerdbff60Base20) == 0x50, "first secondary base size");

class Ownerdbff60Base70
{
public:
    virtual ~Ownerdbff60Base70();  // 00
};

class Ownerdbff60 : public Ownerdbff60Base00, public Ownerdbff60Base20, public Ownerdbff60Base70
{
public:
    Ownerdbff60();
    ~Ownerdbff60() override;
};
