// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner13952b0, Owner13952b0::Function13952b0, Unk_00, Unk_01, Unk_02, Unk_03, unk08, unk10, unk18, flag19: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

class Owner13952b0
{
public:
    virtual void Unk_00();  // slot not compared here
    virtual void Unk_01();  // slot not compared here
    virtual void Unk_02();  // slot not compared here
    virtual void Unk_03();  // slot not compared here
    virtual std::uint8_t Function13952b0();  // compared: 0x13952b0; sets the flag byte and returns its previous value

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint8_t unk18;
    std::uint8_t flag19;
};
