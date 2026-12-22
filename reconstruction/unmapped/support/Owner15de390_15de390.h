// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x57aec0 (unmapped/support/Owner57aec0_57aec0): source copied, names replaced by placeholders.
// Owner15de390, Owner15de390::Function15de390, Owner15de390::unk00, Owner15de390::unk08, Owner15de390::unk10, Owner15de390::unk18, Owner15de390::unk20, Owner15de390::unk28, Owner15de390::unk30, Owner15de390::unkB8, Owner15de390::unkC0, SkipCallback15de390, a_count: GUESS(low) STANDIN; the owner class and its fields are not identified, only what the function uses
#pragma once

#include <cstdint>

// Callback that is asked for the rest of a skip, when member 10 is set; the arguments are member 28 and the count
// still to skip.
using SkipCallback15de390 = void (*)(void* a_context, std::int32_t a_count);

// A partial view of the owner, which is not identified; only what the code uses is declared.
class Owner15de390
{
public:
    // Moves the position by a_count; a negative count goes to the end, and when member 10 is set a count past the end goes to the end and hands the rest to the callback.
    void Function15de390(std::int32_t a_count);  // compared: 0x15de390

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    void* unk10;                // 10
    SkipCallback15de390 unk18;   // 18
    std::uint64_t unk20;        // 20
    void* unk28;                // 28
    std::uint64_t unk30[17];    // 30
    std::int64_t unkB8;         // B8
    std::int64_t unkC0;         // C0
};