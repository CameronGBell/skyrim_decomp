// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione781c0, Obj_e781c0, Tail_e781c0, InitializeTail_e781c0, field00, field04, field08, field0C, field10, unk14, tail18, Clear_e781c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Tail_e781c0
{
    void Clear_e781c0() { field00 = 0; field08 = 0; field10 = 0; }

    std::uint64_t field00;  // 00
    std::uint64_t field08;  // 08
    std::uint64_t field10;  // 10
};

struct Obj_e781c0
{
    std::int32_t field00;   // 00
    std::int32_t field04;   // 04
    std::int32_t field08;   // 08
    float field0C;          // 0C
    float field10;          // 10
    std::uint8_t unk14[4];  // 14
    Tail_e781c0 tail18;     // 18
};
static_assert(offsetof(Obj_e781c0, tail18) == 0x18, "Obj_e781c0::tail18 offset");

void InitializeTail_e781c0(Tail_e781c0* a_tail, std::int32_t a_arg);

Obj_e781c0* Functione781c0(Obj_e781c0* a_obj, float a_c, float a_d, std::int32_t a_a, std::int32_t a_b, std::int32_t a_e);  // compared: 0xe781c0
