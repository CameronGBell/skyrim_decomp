// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownere55820, Ownere55820Base00, Ownere55820Base20, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownere55820Base00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownere55820Base00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownere55820Base00) == 0x20, "primary base size");

class Ownere55820Base20
{
public:
    virtual ~Ownere55820Base20();  // 00
};

class Ownere55820 : public Ownere55820Base00, public Ownere55820Base20
{
public:
    Ownere55820();
    ~Ownere55820() override;
};
