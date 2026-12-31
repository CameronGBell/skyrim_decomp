// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerd5b07c, Ownerd5b07cBase00, Ownerd5b07cBase20, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerd5b07cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd5b07cBase00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerd5b07cBase00) == 0x20, "primary base size");

class Ownerd5b07cBase20
{
public:
    virtual ~Ownerd5b07cBase20();  // 00
};

class Ownerd5b07c : public Ownerd5b07cBase00, public Ownerd5b07cBase20
{
public:
    Ownerd5b07c();
    ~Ownerd5b07c() override;
};
