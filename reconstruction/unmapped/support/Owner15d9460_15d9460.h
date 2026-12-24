// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x57b270 (unmapped/support/Owner57b270_57b270): source copied, names replaced by placeholders.
// Owner15d9460, Owner15d9460::DecodeSlow, Owner15d9460::unk00, Owner15d9460::numBits, Owner15d9460::codeBuffer, CodeTable15d9460, CodeTable15d9460::unk000, CodeTable15d9460::firstCode, CodeTable15d9460::maxCode, CodeTable15d9460::firstSymbol, CodeTable15d9460::unk484, CodeTable15d9460::value, kFirstSlowLength15d9460, kMaxLength15d9460: GUESS(low); placeholder names; only what the code uses is declared
// ReverseBits16, a_table, a_value: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Placeholder decoding table; the members the decoder does not read are unknown words.
struct CodeTable15d9460
{
    std::uint32_t unk000[256];       // 000
    std::uint16_t firstCode[16];     // 400
    std::int32_t maxCode[17];        // 420
    std::uint16_t firstSymbol[16];   // 464
    std::uint32_t unk484[72];        // 484
    std::uint16_t value[288];        // 5A4
};
static_assert(sizeof(CodeTable15d9460) == 0x7e4, "CodeTable15d9460 size");

// Placeholder bit reader that decodes one code the long way, one length at a time.
class Owner15d9460
{
public:
    // The first code length this function decodes.
    static constexpr int kFirstSlowLength15d9460 = 10;
    // The length limit; the function returns -1 when the length reaches it.
    static constexpr int kMaxLength15d9460 = 16;

    // Finds the code length from the bit-reversed buffer, consumes that many bits, and returns the symbol or -1.
    int DecodeSlow(const CodeTable15d9460& a_table);

    std::uint32_t unk00[4];       // 00
    std::int32_t numBits;         // 10
    std::uint32_t codeBuffer;     // 14
};
