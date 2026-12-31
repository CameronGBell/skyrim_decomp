// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf22820, Functionf23910, Functionf23fd0, Functionf24da0: GUESS(low)
// Objf22820, Paramf22820, sub40, ptr60, ptr10, val18, val1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_f24010.h"

struct Objf22820
{
    std::uint8_t unk00[0x40];
    ObjF24010* sub40;
};
static_assert(offsetof(Objf22820, sub40) == 0x40, "Objf22820::sub40 offset");

struct Paramf22820
{
    std::uint8_t unk00[0x10];
    TargetF24010* ptr10;
    std::uint32_t val18;
    std::uint32_t val1C;
};
static_assert(offsetof(Paramf22820, ptr10) == 0x10, "Paramf22820::ptr10 offset");
static_assert(offsetof(Paramf22820, val18) == 0x18, "Paramf22820::val18 offset");
static_assert(offsetof(Paramf22820, val1C) == 0x1C, "Paramf22820::val1C offset");

void Functionf23910(ObjF24010* a_sub);
void Functionf23fd0(ObjF24010* a_sub, std::uint32_t a_val);
bool Functionf24da0(float a_dt, Objf22820* a_a, Objf22820* a_b, void* a_ctx);
int Functionf22820(float a_dt, Objf22820* a_a, Objf22820* a_b, const Paramf22820* a_pA, const Paramf22820* a_pB, void* a_ctx);

// Callers that store the target as an opaque pointer use the same typed operation.
using Subf22820 = ObjF24010;
inline bool Functionf24010(ObjF24010* first, float dt, ObjF24010* second,
                           void* argument, void* target, std::uint32_t x, std::uint32_t y)
{
    return Functionf24010(first, dt, second, argument, static_cast<TargetF24010*>(target), x, y);
}
