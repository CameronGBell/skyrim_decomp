// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::IsAttacking, Actor::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// Character, Settings8f2be0, Function8f2be0, Function867ca0, Character::Function6c8000, Actor::Function6cb980, Actor::Function6aef60, Character::location, Character::unk08, Actor::unk08, Actor::unk60, Actor::location, Settings8f2be0::unk00, Settings8f2be0::base, Settings8f2be0::first, Settings8f2be0::second, Settings8f2be0::third, g_20a1798: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

struct Settings8f2be0
{
    std::uint8_t unk00[0x54];  // 00
    float        base;         // 54
    float        first;        // 58
    float        second;       // 5C
    float        third;        // 60
};
static_assert(offsetof(Settings8f2be0, base) == 84, "Settings8f2be0::base offset");
static_assert(offsetof(Settings8f2be0, third) == 96, "Settings8f2be0::third offset");

class Character
{
public:
    Settings8f2be0* Function6c8000();

    virtual void Unk_00();  // slot 00

    std::uint8_t unk08[0x4C];  // 08
    NiPoint3     location;     // 54
};
static_assert(offsetof(Character, location) == 84, "Character::location offset");

class Actor
{
public:
    bool Function6cb980();
    bool IsAttacking() const;
    bool Function6aef60();

    virtual void Unk_00();  // slot 00

    std::uint8_t  unk08[0x4C];  // 08
    NiPoint3      location;     // 54
    std::uint8_t  unk60[0x6C];  // 60
    std::uint32_t flags;        // CC
};
static_assert(offsetof(Actor, location) == 84, "Actor::location offset");
static_assert(offsetof(Actor, flags) == 204, "Actor::flags offset");

extern float g_20a1798;

bool Function867ca0(Actor* a_actor, Character* a_other, const NiPoint3* a_first, const NiPoint3* a_second, void* a_arg5, float a_value, void* a_arg7, bool a_arg8);
