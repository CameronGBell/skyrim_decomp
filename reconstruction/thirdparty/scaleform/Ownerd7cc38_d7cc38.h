// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerd7cc38, Ownerd7cc38Base00, Ownerd7cc38Base18, Slot00, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerd7cc38Base00
{
public:
    virtual ~Ownerd7cc38Base00();  // 00

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(Ownerd7cc38Base00) == 0x18, "primary base size");

class Ownerd7cc38Base18
{
public:
    virtual void Slot00();  // 00
    virtual ~Ownerd7cc38Base18();  // 01
};

class Ownerd7cc38 : public Ownerd7cc38Base00, public Ownerd7cc38Base18
{
public:
    Ownerd7cc38();
    ~Ownerd7cc38() override;
};
