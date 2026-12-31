// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerd40654, Ownerd40654Base00, Ownerd40654Base20, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerd40654Base00
{
public:
    virtual ~Ownerd40654Base00();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Ownerd40654Base00) == 0x20, "primary base size");

class Ownerd40654Base20
{
public:
    virtual ~Ownerd40654Base20();  // 00
};

class Ownerd40654 : public Ownerd40654Base00, public Ownerd40654Base20
{
public:
    Ownerd40654();
    ~Ownerd40654() override;
};
