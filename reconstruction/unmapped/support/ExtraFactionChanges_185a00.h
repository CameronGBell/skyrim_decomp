// Source exposure: mixed (binary-analysis of the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFactionChanges, FACTION_RANK: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// faction, rank, factionChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FactionIterator_185a00, FactionArray_185a00, Function185a00, begin, end, cur, data, capacity, unk0C, size, unk04, unk00, a_faction, a_rank, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FACTION_RANK
{
    void*       faction;  // 00
    std::int8_t rank;     // 08
};
static_assert(sizeof(FACTION_RANK) == 0x10, "FACTION_RANK size");

struct FactionIterator_185a00
{
    FACTION_RANK* cur;
    ~FactionIterator_185a00() {}
    bool operator!=(const FactionIterator_185a00& a_rhs) const { return a_rhs.cur != cur; }
    FACTION_RANK* operator->() const { return cur; }
    FactionIterator_185a00& operator++() { ++cur; return *this; }
};

struct FactionArray_185a00
{
    FactionIterator_185a00 begin()
    {
        return FactionIterator_185a00{ size == 0 ? nullptr : data };
    }

    FactionIterator_185a00 end()
    {
        return FactionIterator_185a00{ size == 0 ? nullptr : data + size };
    }

    FACTION_RANK* data;      // 00 (10)
    std::uint32_t capacity;  // 08 (18)
    std::uint32_t unk0C;     // 0C (1C)
    std::uint32_t size;      // 10 (20)
    std::uint32_t unk04;     // 14 (24)
};

class ExtraFactionChanges
{
public:
    bool Function185a00(void* a_faction, std::int8_t a_rank);  // compared: 0x185a00

    std::uint8_t        unk00[0x10];     // 00
    FactionArray_185a00 factionChanges;  // 10
};
static_assert(offsetof(ExtraFactionChanges, factionChanges) == 0x10, "ExtraFactionChanges::factionChanges offset");
