// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerda0128, Ownerda0128Base00, Ownerda0128Base20, Ownerda0128Base70, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the three tables.
#pragma once

#include <cstdint>

class Ownerda0128Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerda0128Base00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerda0128Base00) == 0x20, "primary base size");

class Ownerda0128Base20
{
public:
    virtual ~Ownerda0128Base20();  // 00

    std::uint64_t unk08[9];  // 08
};
static_assert(sizeof(Ownerda0128Base20) == 0x50, "first secondary base size");

class Ownerda0128Base70
{
public:
    virtual ~Ownerda0128Base70();  // 00
};

class Ownerda0128 : public Ownerda0128Base00, public Ownerda0128Base20, public Ownerda0128Base70
{
public:
    Ownerda0128();
    ~Ownerda0128() override;
};
