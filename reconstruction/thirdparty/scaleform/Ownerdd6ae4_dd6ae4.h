// Source exposure: binary-analysis (pinned image listing and virtual table assignments).
// Code origin: original reconstruction of the base layout and virtual destructor entries.
// SPDX-License-Identifier: CC0-1.0
// Ownerdd6ae4, Ownerdd6ae4Base00, Ownerdd6ae4Base18, unk08: GUESS(low) STANDIN; partial layout inferred from the paired tables.
#pragma once

#include <cstdint>

class Ownerdd6ae4Base00
{
public:
    virtual ~Ownerdd6ae4Base00();  // 00

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(Ownerdd6ae4Base00) == 0x18, "primary base size");

class Ownerdd6ae4Base18
{
public:
    virtual ~Ownerdd6ae4Base18();  // 00
};

class Ownerdd6ae4 : public Ownerdd6ae4Base00, public Ownerdd6ae4Base18
{
public:
    Ownerdd6ae4();
    ~Ownerdd6ae4() override;
};
