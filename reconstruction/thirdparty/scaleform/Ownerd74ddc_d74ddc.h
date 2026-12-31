// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerd74ddc, Ownerd74ddcBase00, Ownerd74ddcBase18, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerd74ddcBase00
{
public:
    virtual ~Ownerd74ddcBase00();  // 00

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(Ownerd74ddcBase00) == 0x18, "primary base size");

class Ownerd74ddcBase18
{
public:
    virtual ~Ownerd74ddcBase18();  // 00
};

class Ownerd74ddc : public Ownerd74ddcBase00, public Ownerd74ddcBase18
{
public:
    Ownerd74ddc();
    ~Ownerd74ddc() override;
};
