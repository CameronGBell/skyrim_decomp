// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13952b0 (unmapped/support/Owner13952b0_13952b0): source copied, names replaced by placeholders; declarations added where its code needs them.
// Owner13a5060, Owner13a5060::Function13a5060, Unk_00, Unk_01, Unk_02, Unk_03, unk08, unk10, unk18, flag45: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

class Owner13a5060
{
public:
    virtual void Unk_00();  // slot not compared here
    virtual void Unk_01();  // slot not compared here
    virtual void Unk_02();  // slot not compared here
    virtual void Unk_03();  // slot not compared here
    virtual std::uint8_t Function13a5060();  // compared: 0x13a5060; sets the flag byte and returns its previous value

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint8_t unk18[45];  // 0x18 to 0x44, not used here
    std::uint8_t flag45;
};
