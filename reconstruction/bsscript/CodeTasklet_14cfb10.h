// Source exposure: mixed (the pinned image listing; the names and the bit position of the merged CodeTasklet_14d2fa0.h, which come from the Fallout 4 sibling; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; BSBitReader::GetBitPosition is adapted from the merged unmapped/support/CodeTasklet_14d2fa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_3_f4.cpp:745 through that header, for BSBitReader::GetBitPosition (CC0-1.0)
// Adapted bodies: BSBitReader::GetBitPosition, from the merged unmapped/support/CodeTasklet_14d2fa0.h, which adapted it from momusdigital/f4_decomp (CC0-1.0)
// CodeTasklet: EXE_RTTI; declared or labelled in the included header
// BSBitReader, GetBitPosition, pPtr, uiBitOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in unmapped/support/CodeTasklet_14d2fa0.h
// ReadBits, ReadFixedBits, a_start, a_count, kBitCount, g_endAfterCallError, g_invalidAfterCallError: GUESS(low); the texts are not repeated here
#pragma once

#include "CodeTasklet_14cfd70.h"

// A position in packed data: the current 64-bit word and the bit inside it.
class BSBitReader
{
public:
    // How many bits lie between a_start and the current position.
    std::uint32_t GetBitPosition(const void* a_start) const
    {
        return static_cast<std::uint32_t>(reinterpret_cast<const char*>(pPtr) - static_cast<const char*>(a_start)) * 8 + static_cast<std::uint32_t>(uiBitOffset);
    }

    std::uint64_t ReadBits(std::uint64_t a_count);  // callee at 0x14a3ab0

    // The same for a number of bits that is known in advance.
    template <std::uint32_t kBitCount>
    std::uint64_t ReadFixedBits()
    {
        const std::uint64_t        start = uiBitOffset;
        const std::uint64_t        end = start + kBitCount;
        const std::uint64_t* const words = pPtr;
        std::uint64_t              bits = words[0] >> start;
        if (end > 64) {
            const std::uint64_t taken = 64 - start;
            bits += words[1] << taken;
        }
        bits &= (1ull << kBitCount) - 1;
        uiBitOffset = end & 63;
        pPtr = words + (end >> 6);
        return bits;
    }

    const std::uint64_t* pPtr;         // 00
    std::uint64_t        uiBitOffset;  // 08
};

extern const char g_endAfterCallError[];      // 0x1b2bdd0, the message for a position behind the last instruction
extern const char g_invalidAfterCallError[];  // 0x1b2be30, the message for a position at an instruction that makes no call
