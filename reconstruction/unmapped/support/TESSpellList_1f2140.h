// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESSpellList, TESSpellList::sub_1401A0320: CRASHLOGGER_PDB(59818@2026.10.24)
// SpellListSaveBuf, SpellListData, TestSpellListFlag, unk00, flags1B, spells00, levSpells08, shouts10, numSpells18, numLevSpells1C, numShouts20, data08, WriteCount, WriteForm, buf: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestSpellListFlag(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1) != 0;
}

#pragma pack(push, 1)
struct SpellListSaveBuf
{
    void WriteCount(std::uint32_t count);
    void WriteForm(void* form, std::uint32_t flags);

    std::uint8_t unk00[0x1B];
    std::uint32_t flags1B;
};
#pragma pack(pop)
static_assert(offsetof(SpellListSaveBuf, flags1B) == 0x1B, "SpellListSaveBuf::flags1B offset");

struct SpellListData
{
    void** spells00;
    void** levSpells08;
    void** shouts10;
    std::uint32_t numSpells18;
    std::uint32_t numLevSpells1C;
    std::uint32_t numShouts20;
};
static_assert(offsetof(SpellListData, numSpells18) == 0x18, "SpellListData::numSpells18 offset");
static_assert(offsetof(SpellListData, numLevSpells1C) == 0x1C, "SpellListData::numLevSpells1C offset");
static_assert(offsetof(SpellListData, numShouts20) == 0x20, "SpellListData::numShouts20 offset");

class TESSpellList
{
public:
    virtual ~TESSpellList();

    void sub_1401A0320(SpellListSaveBuf* buf);

    SpellListData* data08;
};
static_assert(offsetof(TESSpellList, data08) == 0x08, "TESSpellList::data08 offset");
