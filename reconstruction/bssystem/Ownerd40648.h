// Source exposure: binary-analysis (pinned image structure and RTTI).
// Code origin: adapted from matched repository exemplar 0x91d0a0 (reconstruction/bssystem/Owner91d0a0.cpp); the secondary-base destructor pattern follows matched 0x408868 and 0x152454, and names are replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Ownerd40648::Ownerd40648 from matched repository exemplar 0x91d0a0 (reconstruction/bssystem/Owner91d0a0.cpp).
// Ownerd40648, Primaryd40648, Secondaryd40648, unk08: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Primaryd40648
{
public:
    virtual ~Primaryd40648();
    std::uint8_t unk08[8];
};

static_assert(sizeof(Primaryd40648) == 16, "secondary base offset");

class Secondaryd40648
{
public:
    virtual ~Secondaryd40648();
};

class Ownerd40648 : public Primaryd40648, public Secondaryd40648
{
public:
    Ownerd40648();  // emission helper, not compared
    ~Ownerd40648() override;  // complete destructor, declaration only here
};
