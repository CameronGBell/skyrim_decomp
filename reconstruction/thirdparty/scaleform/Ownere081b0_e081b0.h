// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownere081b0, Ownere081b0Base00, Ownere081b0Base18, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownere081b0Base00
{
public:
    virtual ~Ownere081b0Base00();  // 00

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(Ownere081b0Base00) == 0x18, "primary base size");

class Ownere081b0Base18
{
public:
    virtual ~Ownere081b0Base18();  // 00
};

class Ownere081b0 : public Ownere081b0Base00, public Ownere081b0Base18
{
public:
    Ownere081b0();
    ~Ownere081b0() override;
};
