// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerdf3c58, Ownerdf3c58Base00, Ownerdf3c58Base20, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerdf3c58Base00
{
public:
    virtual ~Ownerdf3c58Base00();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerdf3c58Base00) == 0x20, "primary base size");

class Ownerdf3c58Base20
{
public:
    virtual ~Ownerdf3c58Base20();  // 00
};

class Ownerdf3c58 : public Ownerdf3c58Base00, public Ownerdf3c58Base20
{
public:
    Ownerdf3c58();
    ~Ownerdf3c58() override;
};
