// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerd8558c, Ownerd8558cBase00, Ownerd8558cBase20, Ownerd8558cBase70, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the three tables.
#pragma once

#include <cstdint>

class Ownerd8558cBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd8558cBase00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerd8558cBase00) == 0x20, "primary base size");

class Ownerd8558cBase20
{
public:
    virtual ~Ownerd8558cBase20();  // 00

    std::uint64_t unk08[9];  // 08
};
static_assert(sizeof(Ownerd8558cBase20) == 0x50, "first secondary base size");

class Ownerd8558cBase70
{
public:
    virtual ~Ownerd8558cBase70();  // 00
};

class Ownerd8558c : public Ownerd8558cBase00, public Ownerd8558cBase20, public Ownerd8558cBase70
{
public:
    Ownerd8558c();
    ~Ownerd8558c() override;
};
