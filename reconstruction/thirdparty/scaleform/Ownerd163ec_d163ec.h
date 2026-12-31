// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerd163ec, Ownerd163ecBase00, Ownerd163ecBase20, Slot00, Slot01, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerd163ecBase00
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual ~Ownerd163ecBase00();  // 02

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerd163ecBase00) == 0x20, "primary base size");

class Ownerd163ecBase20
{
public:
    virtual ~Ownerd163ecBase20();  // 00
};

class Ownerd163ec : public Ownerd163ecBase00, public Ownerd163ecBase20
{
public:
    Ownerd163ec();
    ~Ownerd163ec() override;
};
