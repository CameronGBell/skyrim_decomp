// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerdf7bf8, Ownerdf7bf8Base00, Ownerdf7bf8Base20, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerdf7bf8Base00
{
public:
    virtual ~Ownerdf7bf8Base00();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerdf7bf8Base00) == 0x20, "primary base size");

class Ownerdf7bf8Base20
{
public:
    virtual ~Ownerdf7bf8Base20();  // 00
};

class Ownerdf7bf8 : public Ownerdf7bf8Base00, public Ownerdf7bf8Base20
{
public:
    Ownerdf7bf8();
    ~Ownerdf7bf8() override;
};
