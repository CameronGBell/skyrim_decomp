// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function829f30, Item_829f30, SlotEntry_829f30, SubObj_829f30, Owner_829f30, AVOwner_829f30, Actor_829f30, AVEntry_829f30, AVCache_829f30: GUESS(low) STANDIN
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct Item_829f30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         key10;  // 10
};
static_assert(offsetof(Item_829f30, key10) == 0x10, "Item_829f30::key10 offset");

struct SlotEntry_829f30
{
    Item_829f30*  item00;  // 00
    std::uint64_t unk08;   // 08
};
static_assert(sizeof(SlotEntry_829f30) == 0x10, "SlotEntry_829f30 size");

struct SubObj_829f30
{
    std::int32_t CheckKey(void* a_key);  // external: 0x82bca0
};

struct Owner_829f30
{
    std::uint8_t      unk00[0xE8];   // 00
    SubObj_829f30     subE8;         // E8
    std::uint8_t      unkE9[0x8F];   // E9
    SlotEntry_829f30* slots178;      // 178
    std::uint64_t     unk180;        // 180
    std::uint32_t     slotCount188;  // 188
};
static_assert(offsetof(Owner_829f30, subE8) == 0xE8, "Owner_829f30::subE8 offset");
static_assert(offsetof(Owner_829f30, slots178) == 0x178, "Owner_829f30::slots178 offset");
static_assert(offsetof(Owner_829f30, slotCount188) == 0x188, "Owner_829f30::slotCount188 offset");

class AVOwner_829f30
{
public:
    virtual ~AVOwner_829f30();                     // 00
    virtual float GetActorValue(std::uint32_t a_av);  // 08
};

struct Actor_829f30
{
    float GetBaseAV(std::uint32_t a_av);  // external: 0x6c4960

    std::uint8_t   unk00[0xB8];  // 00
    AVOwner_829f30 avOwnerB8;    // B8
};
static_assert(offsetof(Actor_829f30, avOwnerB8) == 0xB8, "Actor_829f30::avOwnerB8 offset");

struct AVEntry_829f30
{
    std::uint32_t av00;   // 00
    float         val04;  // 04
    float         val08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(AVEntry_829f30) == 0x10, "AVEntry_829f30 size");

struct AVCache_829f30
{
    std::uint32_t AddEntry(std::int32_t a_av, float a_cur, float a_max);  // external: 0x82a1c0

    std::uint32_t FindEntry(std::uint32_t a_av) const
    {
        std::uint32_t       idx = 0xFFFFFFFFu;
        const std::uint32_t count = entryCount18;
        for (std::uint32_t i = 0; i < count && idx == 0xFFFFFFFFu; ++i) {
            if (entries08[i].av00 == a_av) {
                idx = i;
            }
        }
        return idx;
    }

    std::uint64_t   unk00;         // 00
    AVEntry_829f30* entries08;     // 08
    std::uint64_t   unk10;         // 10
    std::uint32_t   entryCount18;  // 18
    std::uint32_t   unk1C;         // 1C
    Actor_829f30*   actor20;       // 20
    Owner_829f30*   owner28;       // 28
};
static_assert(offsetof(AVCache_829f30, entries08) == 0x08, "AVCache_829f30::entries08 offset");
static_assert(offsetof(AVCache_829f30, entryCount18) == 0x18, "AVCache_829f30::entryCount18 offset");
static_assert(offsetof(AVCache_829f30, actor20) == 0x20, "AVCache_829f30::actor20 offset");
static_assert(offsetof(AVCache_829f30, owner28) == 0x28, "AVCache_829f30::owner28 offset");

AVEntry_829f30* Function829f30(AVCache_829f30* a_cache, Item_829f30* a_item, std::uint32_t a_av);  // compared: 0x829f30
