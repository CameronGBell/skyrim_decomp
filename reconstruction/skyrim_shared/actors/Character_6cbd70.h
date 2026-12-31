// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, GetBlock, Function6cbd70: GUESS(low)
// CharacterBlock, CharacterBlockArg, CharacterSubobject, Process: GUESS(low)
// VirtualSlot00, VirtualSlot01, VirtualSlot02, VirtualSlot03, VirtualSlot04, VirtualSlot05: GUESS(low)
// VirtualSlot06, VirtualSlot07, VirtualSlot08, VirtualSlot09, VirtualSlot10, VirtualSlot11: GUESS(low)
// VirtualSlot12, VirtualSlot13, VirtualSlot14, VirtualSlot15, VirtualSlot16, VirtualSlot17: GUESS(low)
// unk00, unk340, unk38: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>
#include "CharacterSubobject_673c80.h"

class CharacterBlock
{
public:
    std::uint8_t unk00[0x340];  // 00
    CharacterBlockArg unk340;   // 340
};
static_assert(offsetof(CharacterBlock, unk340) == 0x340, "CharacterBlock::unk340 offset");

class Character
{
public:
    CharacterBlock* GetBlock();  // callee, declared only
    bool Function6cbd70();

    std::uint8_t unk00[0x38];  // 00
    CharacterSubobject unk38;  // 38
};
static_assert(offsetof(Character, unk38) == 0x38, "Character::unk38 offset");
