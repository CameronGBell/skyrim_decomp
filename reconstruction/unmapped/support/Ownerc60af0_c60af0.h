// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc60ad0 (unmapped/support/Ownerc60ad0_c60ad0): source copied, names replaced by placeholders.
// Ownerc60af0: GUESS(low) STANDIN; owner unknown, only what the code uses is declared
// Ownerc60af0::unk00, Ownerc60af0::unk08, Ownerc60af0::unk10: GUESS(low); unk10 is the start of a sub-object passed on
// Ownerc60af0::Functionc60af0: GUESS(low); forwards its sub-object, its argument and an all-ones size
// Ownerc60af0::Calleeaa6960: GUESS(low); called, not reconstructed here
// a_key, a_object, a_size: GUESS(low) STANDIN; placeholder names
// kWholeLength: GUESS(low); named for what the all-ones length passes
#pragma once

#include <cstdint>

class Ownerc60af0
{
public:
    // compared: 0xc60af0
    std::uint64_t Functionc60af0(std::uint64_t a_key);

    // Not reconstructed here; declared only so that the call can be written.
    static std::uint64_t Calleeaa6960(void* a_object, std::uint64_t a_key, std::uint64_t a_size);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
