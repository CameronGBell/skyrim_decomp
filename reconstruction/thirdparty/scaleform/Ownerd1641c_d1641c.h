// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerd1641c, Ownerd1641cBase00, Ownerd1641cBase20, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerd1641cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd1641cBase00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerd1641cBase00) == 0x20, "primary base size");

class Ownerd1641cBase20
{
public:
    virtual ~Ownerd1641cBase20();  // 00
};

class Ownerd1641c : public Ownerd1641cBase00, public Ownerd1641cBase20
{
public:
    Ownerd1641c();
    ~Ownerd1641c() override;
};
