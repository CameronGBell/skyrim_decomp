// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner15c5d20, Owner15c5d20::Function15c5d20, Callee15c1930, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, target68: GUESS(low) STANDIN; only what the code uses is declared
// a_code, a_target: GUESS(low) STANDIN; placeholder names
// kCode: GUESS(low); the code value the call passes, named for its use in Function15c5d20
#pragma once

#include <cstdint>

void Callee15c1930(std::uint32_t a_code, void* a_target);  // callee at 0x15c1930, declared only; not reconstructed here

class Owner15c5d20
{
public:
    void Function15c5d20();  // compared: 0x15c5d20; passes the stored target and a fixed code on

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    void* target68;
};
