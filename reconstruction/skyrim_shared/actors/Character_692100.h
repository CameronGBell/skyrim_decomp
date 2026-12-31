// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, Character::Function692100, Character::unk00, Character::unk1F8, ActorProcess692100, BipedItem692100, BipedNode692100, BipedEntry692100, BipedAnim692100, BipedSmartPtr692100, unk00, unk138, unk1A, formType, unk1B, unkF4, flags, unkF8, item, unk08, node, unk28, refCount, unk04, unk10, entries, unk2770, ptr, slot, entry, a_biped, a_flag, Release, DecRef: GUESS(low)
// ActorProcess692100, BipedItem692100, BipedNode692100, BipedEntry692100, BipedAnim692100, BipedSmartPtr692100: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ActorProcess692100
{
    std::uint8_t unk00[0x138];
    // 138
    std::int32_t unk138;
};

struct BipedItem692100
{
    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
    std::uint8_t unk1B[0x5];
};

struct BipedNode692100
{
    std::uint8_t unk00[0xF4];
    // F4
    std::uint32_t flags;
    std::uint32_t unkF8;
};

struct BipedEntry692100
{
    // 00
    BipedItem692100* item;
    std::uint8_t unk08[0x18];
    // 20
    BipedNode692100* node;
    std::uint8_t unk28[0x50];
};
static_assert(sizeof(BipedEntry692100) == 0x78, "BipedEntry692100 size");

struct BipedAnim692100
{
    ~BipedAnim692100();

    // 00
    // volatile: interlocked exchange-add target in DecRef
    volatile long refCount;
    std::uint8_t unk04[0xC];
    // 10
    BipedEntry692100 entries[0x54];
    std::uint8_t unk2770[0x8];
};
static_assert(sizeof(BipedAnim692100) == 0x2778, "BipedAnim692100 size");

struct BipedSmartPtr692100
{
    BipedSmartPtr692100(const BipedSmartPtr692100& a_other);
    ~BipedSmartPtr692100()
    {
        BipedAnim692100* const p = ptr;
        // atomic decrement releases the reference when the previous count was one
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }

    BipedAnim692100* ptr;
};

class Character
{
public:
    // Updates bit 0 of the biped entry node flags when the biped, process, slot, item form type, and node match.
    void Function692100(BipedSmartPtr692100 a_biped, bool a_flag);  // compared: 0x692100

    std::uint8_t unk00[0x1F8];
    // 1F8
    ActorProcess692100* unk1F8;
};
static_assert(offsetof(Character, unk1F8) == 0x1F8, "Character unk1F8 offset");
