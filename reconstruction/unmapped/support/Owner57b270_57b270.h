// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing
// Owner57b270, Owner57b270::DecodeSlow, Owner57b270::unk00, Owner57b270::numBits, Owner57b270::codeBuffer, CodeTable57b270, CodeTable57b270::unk000, CodeTable57b270::firstCode, CodeTable57b270::maxCode, CodeTable57b270::firstSymbol, CodeTable57b270::unk484, CodeTable57b270::value, kFirstSlowLength57b270, kMaxLength57b270: GUESS(low); placeholder names; only what the code uses is declared
// ReverseBits16, a_table, a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Placeholder decoding table; the members the decoder does not read are unknown words.
struct CodeTable57b270
{
    std::uint32_t unk000[256];       // 000
    std::uint16_t firstCode[16];     // 400
    std::int32_t maxCode[17];        // 420
    std::uint16_t firstSymbol[16];   // 464
    std::uint32_t unk484[72];        // 484
    std::uint16_t value[288];        // 5A4
};
static_assert(sizeof(CodeTable57b270) == 0x7e4, "CodeTable57b270 size");

// Placeholder bit reader that decodes one code the long way, one length at a time.
class Owner57b270
{
public:
    // The first code length this function decodes.
    static constexpr int kFirstSlowLength57b270 = 10;
    // The length limit; the function returns -1 when the length reaches it.
    static constexpr int kMaxLength57b270 = 16;

    // Finds the code length from the bit-reversed buffer, consumes that many bits, and returns the symbol or -1.
    int DecodeSlow(const CodeTable57b270& a_table);

    std::uint32_t unk00[4];       // 00
    std::int32_t numBits;         // 10
    std::uint32_t codeBuffer;     // 14
};
