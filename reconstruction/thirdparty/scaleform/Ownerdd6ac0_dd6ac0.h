// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerdd6ac0, Ownerdd6ac0Base00, Ownerdd6ac0Base20, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerdd6ac0Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdd6ac0Base00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerdd6ac0Base00) == 0x20, "primary base size");

class Ownerdd6ac0Base20
{
public:
    virtual ~Ownerdd6ac0Base20();  // 00
};

class Ownerdd6ac0 : public Ownerdd6ac0Base00, public Ownerdd6ac0Base20
{
public:
    Ownerdd6ac0();
    ~Ownerdd6ac0() override;
};
