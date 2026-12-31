// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned listing.
// Character_69d450: STANDIN GUESS(low); partial view of the claimed receiver.
// Character_69d450::SetFactionRank: GUESS(low); Sets or removes a faction rank on the base or on the instance and refreshes the process.
// RankArraySize, RankIterator, RankList, RankCollection: STANDIN GUESS(low); list storage and iterator inferred from the scan.
// RankBase, RankData, RankFaction, RankChanges, RankExtras: STANDIN GUESS(low); inferred from rank updates and the base flag.
// RankState, RankProcess, RankDispatcher, RankEvent, gRankPlayer: STANDIN GUESS(low); inferred from invalidation and event dispatch.
// SetRank_1dd700, Collect_1dc190, Release_ce2900, GetChanges_171100, CreateChanges_170f10, Remove_1857d0, Update_185a00, Add_1858f0: GUESS(low); inferred from rank operations.
// MarkChanged, HasFlag, Refresh_69cf00, Recalculate_6acc90, Get_6c0ea0, Send_6bf6f0: GUESS(low); roles inferred from process and notification calls.
// base, extras, process, data, flags, state, factions, ranks, current, size, count, local, heap, capacity, actor, faction, rank, entries: GUESS(low); inferred from list traversal and event fields.
// The borrowed iterator and its lifetime follow the same model as FactionIterator in Actor_676930.h.
// The two accessors match the inline storage tests in Character_69c810.h and bsscript/GameFunctions_3659e0.h.
// begin, end, position, other, it, entry, actorBase, list, changes, found, event: GUESS(low)
#pragma once

struct RankFaction;
struct RankCollection;
struct Character_69d450;

struct RankArraySize
{
    RankArraySize();
    ~RankArraySize();
    unsigned size;
};

struct RankIterator
{
    RankFaction** current;

    // Start at the supplied position in the list.
    RankIterator(RankFaction** position) : current(position) {}

    // The short-circuit test tracks cleanup of the temporary end iterator.
    // It borrows the entries, so it has nothing to free.
    ~RankIterator() {}

    // Compare positions in the same list.
    bool operator!=(const RankIterator& other) const
    {
        return current != other.current;
    }

    // Advance to the next faction.
    RankIterator& operator++()
    {
        ++current;
        return *this;
    }
};

struct RankList
{
    int capacity = 0x80000000;
    union
    {
        RankFaction* local[128];
        RankFaction** heap;
    };
    RankArraySize count;

    void Collect_1dc190(RankCollection& base, RankCollection& changes);
    void Release_ce2900();

    // Discard the collected entries before the size member is destroyed.
    ~RankList()
    {
        if (capacity < 0 || heap) {
            Release_ce2900();
            count.size = 0;
        }
    }

    // An empty list has a null iterator.
    RankFaction** begin()
    {
        return count.size == 0 ? nullptr : (capacity < 0 ? local : heap);
    }

    // Select the store from the inline bit and advance by the number of entries.
    RankFaction** end()
    {
        return count.size == 0 ? nullptr : ((static_cast<unsigned>(capacity) >> 31) ? local : heap) + count.size;
    }
};

struct RankCollection
{
    RankFaction** entries;
};

struct RankData
{
    unsigned char unk00[8];
    unsigned flags;
    unsigned char unk0C[0x34];
    RankCollection factions;
    void SetRank_1dd700(RankFaction* faction, signed char rank);
};

struct RankBase
{
    unsigned char unk00[0x30];
    RankData data;
};

struct RankChanges
{
    unsigned char unk00[0x10];
    RankCollection ranks;
    void Remove_1857d0(RankFaction* faction);
    void Update_185a00(RankFaction* faction, int rank);
    void Add_1858f0(RankFaction* faction, int rank);
};

struct RankExtras
{
    RankChanges* GetChanges_171100();
    void CreateChanges_170f10();
};

struct RankEvent
{
    Character_69d450* actor;
    RankFaction* faction;
    signed char rank;
};

struct RankDispatcher
{
    static RankDispatcher* Get_6c0ea0();
    void Send_6bf6f0(const RankEvent& event);
};

struct RankState
{
    unsigned char unk00[0x2c];
    unsigned flags;
};

struct RankProcess
{
    unsigned char unk00[0x50];
    RankState* state;
};

struct Character_69d450
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void MarkChanged(unsigned mask);

    unsigned char unk08[0x38];
    RankBase* base;
    unsigned char unk48[0x28];
    RankExtras extras;
    unsigned char unk71[0x87];
    RankProcess* process;

    // Test a bit of the base flags.
    static bool HasFlag(unsigned flags, unsigned bit)
    {
        return (flags >> bit) & 1;
    }

    void Refresh_69cf00(bool changed);
    void Recalculate_6acc90();
    void SetFactionRank(RankFaction* faction, signed char rank);
};

extern Character_69d450* gRankPlayer;
