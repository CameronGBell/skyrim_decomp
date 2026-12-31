// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerdb307c, Ownerdb307cBase00, Ownerdb307cBase20, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerdb307cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdb307cBase00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerdb307cBase00) == 0x20, "primary base size");

class Ownerdb307cBase20
{
public:
    virtual ~Ownerdb307cBase20();  // 00
};

class Ownerdb307c : public Ownerdb307cBase00, public Ownerdb307cBase20
{
public:
    Ownerdb307c();
    ~Ownerdb307c() override;
};
