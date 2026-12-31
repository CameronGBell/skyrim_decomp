// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerdb4ac8, Ownerdb4ac8Base00, Ownerdb4ac8Base20, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerdb4ac8Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdb4ac8Base00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerdb4ac8Base00) == 0x20, "primary base size");

class Ownerdb4ac8Base20
{
public:
    virtual ~Ownerdb4ac8Base20();  // 00
};

class Ownerdb4ac8 : public Ownerdb4ac8Base00, public Ownerdb4ac8Base20
{
public:
    Ownerdb4ac8();
    ~Ownerdb4ac8() override;
};
