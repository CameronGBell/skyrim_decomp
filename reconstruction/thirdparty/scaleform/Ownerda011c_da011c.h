// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerda011c, Ownerda011cBase00, Ownerda011cBase20, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerda011cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerda011cBase00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerda011cBase00) == 0x20, "primary base size");

class Ownerda011cBase20
{
public:
    virtual ~Ownerda011cBase20();  // 00
};

class Ownerda011c : public Ownerda011cBase00, public Ownerda011cBase20
{
public:
    Ownerda011c();
    ~Ownerda011c() override;
};
