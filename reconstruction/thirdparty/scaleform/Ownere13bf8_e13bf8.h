// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownere13bf8, Ownere13bf8Base00, Ownere13bf8Base18, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownere13bf8Base00
{
public:
    virtual ~Ownere13bf8Base00();  // 00

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(Ownere13bf8Base00) == 0x18, "primary base size");

class Ownere13bf8Base18
{
public:
    virtual ~Ownere13bf8Base18();  // 00
};

class Ownere13bf8 : public Ownere13bf8Base00, public Ownere13bf8Base18
{
public:
    Ownere13bf8();
    ~Ownere13bf8() override;
};
