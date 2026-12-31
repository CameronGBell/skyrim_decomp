// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerd8e510, Ownerd8e510Base00, Ownerd8e510Base20, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerd8e510Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd8e510Base00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerd8e510Base00) == 0x20, "primary base size");

class Ownerd8e510Base20
{
public:
    virtual ~Ownerd8e510Base20();  // 00
};

class Ownerd8e510 : public Ownerd8e510Base00, public Ownerd8e510Base20
{
public:
    Ownerd8e510();
    ~Ownerd8e510() override;
};
