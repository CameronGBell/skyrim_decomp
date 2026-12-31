// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: adapted from matched repository exemplar 0x91d0a0 (reconstruction/bssystem/Owner91d0a0.cpp); the secondary-base destructor pattern follows matched 0x408868 and 0x152454, and names are replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Ownerdf3c4c::Ownerdf3c4c from matched repository exemplar 0x91d0a0 (reconstruction/bssystem/Owner91d0a0.cpp).
// Ownerdf3c4c, Primarydf3c4c, Secondarydf3c4c, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primarydf3c4c
{
public:
    virtual ~Primarydf3c4c();
    std::uint8_t unk08[8];
};

static_assert(sizeof(Primarydf3c4c) == 16, "secondary base offset");

class Secondarydf3c4c
{
public:
    virtual ~Secondarydf3c4c();
};

class Ownerdf3c4c : public Primarydf3c4c, public Secondarydf3c4c
{
public:
    Ownerdf3c4c();  // emission helper, not compared
    ~Ownerdf3c4c() override;  // complete destructor, declaration only here
};
