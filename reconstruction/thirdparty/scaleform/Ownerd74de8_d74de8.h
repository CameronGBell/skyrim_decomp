// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerd74de8, Ownerd74de8Base00, Ownerd74de8Base18, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerd74de8Base00
{
public:
    virtual ~Ownerd74de8Base00();  // 00

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(Ownerd74de8Base00) == 0x18, "primary base size");

class Ownerd74de8Base18
{
public:
    virtual ~Ownerd74de8Base18();  // 00
};

class Ownerd74de8 : public Ownerd74de8Base00, public Ownerd74de8Base18
{
public:
    Ownerd74de8();
    ~Ownerd74de8() override;
};
