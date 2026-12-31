// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerdc87bc, Ownerdc87bcBase00, Ownerdc87bcBase20, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerdc87bcBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdc87bcBase00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerdc87bcBase00) == 0x20, "primary base size");

class Ownerdc87bcBase20
{
public:
    virtual ~Ownerdc87bcBase20();  // 00
};

class Ownerdc87bc : public Ownerdc87bcBase00, public Ownerdc87bcBase20
{
public:
    Ownerdc87bc();
    ~Ownerdc87bc() override;
};
