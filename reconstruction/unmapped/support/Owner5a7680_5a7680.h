// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x57b270 (unmapped/support/Owner57b270_57b270): source copied, names replaced by placeholders.
// Owner5a7680, Owner5a7680::DecodeSlow, Owner5a7680::unk00, Owner5a7680::numBits, Owner5a7680::codeBuffer, CodeTable5a7680, CodeTable5a7680::unk000, CodeTable5a7680::firstCode, CodeTable5a7680::maxCode, CodeTable5a7680::firstSymbol, CodeTable5a7680::unk484, CodeTable5a7680::value, kFirstSlowLength5a7680, kMaxLength5a7680: GUESS(low); placeholder names; only what the code uses is declared
// ReverseBits16, a_table, a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Placeholder decoding table; the members the decoder does not read are unknown words.
struct CodeTable5a7680
{
    std::uint32_t unk000[256];       // 000
    std::uint16_t firstCode[16];     // 400
    std::int32_t maxCode[17];        // 420
    std::uint16_t firstSymbol[16];   // 464
    std::uint32_t unk484[72];        // 484
    std::uint16_t value[288];        // 5A4
};
static_assert(sizeof(CodeTable5a7680) == 0x7e4, "CodeTable5a7680 size");

// Placeholder bit reader that decodes one code the long way, one length at a time.
class Owner5a7680
{
public:
    // The first code length this function decodes.
    static constexpr int kFirstSlowLength5a7680 = 10;
    // The length limit; the function returns -1 when the length reaches it.
    static constexpr int kMaxLength5a7680 = 16;

    // Finds the code length from the bit-reversed buffer, consumes that many bits, and returns the symbol or -1.
    int DecodeSlow(const CodeTable5a7680& a_table);

    std::uint32_t unk00[4];       // 00
    std::int32_t numBits;         // 10
    std::uint32_t codeBuffer;     // 14
};
