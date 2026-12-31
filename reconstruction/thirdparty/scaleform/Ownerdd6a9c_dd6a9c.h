// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerdd6a9c, Ownerdd6a9cBase00, Ownerdd6a9cBase20, Ownerdd6a9cBase70, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the three tables.
#pragma once

#include <cstdint>

class Ownerdd6a9cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerdd6a9cBase00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerdd6a9cBase00) == 0x20, "primary base size");

class Ownerdd6a9cBase20
{
public:
    virtual ~Ownerdd6a9cBase20();  // 00

    std::uint64_t unk08[9];  // 08
};
static_assert(sizeof(Ownerdd6a9cBase20) == 0x50, "first secondary base size");

class Ownerdd6a9cBase70
{
public:
    virtual ~Ownerdd6a9cBase70();  // 00
};

class Ownerdd6a9c : public Ownerdd6a9cBase00, public Ownerdd6a9cBase20, public Ownerdd6a9cBase70
{
public:
    Ownerdd6a9c();
    ~Ownerdd6a9c() override;
};
