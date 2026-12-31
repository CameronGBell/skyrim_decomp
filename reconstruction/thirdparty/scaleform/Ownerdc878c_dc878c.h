// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerdc878c, Ownerdc878cBase00, Ownerdc878cBase20, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerdc878cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdc878cBase00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerdc878cBase00) == 0x20, "primary base size");

class Ownerdc878cBase20
{
public:
    virtual ~Ownerdc878cBase20();  // 00
};

class Ownerdc878c : public Ownerdc878cBase00, public Ownerdc878cBase20
{
public:
    Ownerdc878c();
    ~Ownerdc878c() override;
};
