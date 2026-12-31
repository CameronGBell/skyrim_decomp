// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character::Function6d8400, Character::Function6a3290, Character::Function6d7f70, Request6d8400, Request6d8400::unk00, Request6d8400::unk08, Request6d8400::unk10, Request6d8400::direction, Request6d8400::result, Request6d8400::active, Object1489c0, Object1489c0::Function1489c0, g_331c458, g_20abae0, unk18, unk3C, unk44: STANDIN GUESS(low)
// Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

extern NiPoint3 g_331c458;
extern float    g_20abae0;

class Object1489c0
{
public:
    bool Function1489c0();
};

struct Request6d8400
{
    void*         unk00;       // 00
    void*         unk08;       // 08
    Object1489c0* unk10;       // 10
    std::uint8_t  unk18[0x18]; // 18
    NiPoint3      direction;   // 30
    std::uint8_t  unk3C[4];    // 3C
    float         result;      // 40
    std::uint8_t  unk44[4];    // 44
    bool          active;      // 48
};

class Character
{
public:
    bool Function6a3290(const NiPoint3* point, float limit);
    bool Function6d7f70(void* a, void* b, float* out, Object1489c0* c);
    bool Function6d8400(Request6d8400* request);
};
static_assert(offsetof(Request6d8400, direction) == 0x30, "Request6d8400::direction offset");
static_assert(offsetof(Request6d8400, result) == 0x40, "Request6d8400::result offset");
static_assert(offsetof(Request6d8400, active) == 0x48, "Request6d8400::active offset");
