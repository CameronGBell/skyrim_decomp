// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MagicTarget, MagicTarget::sub_140553C40: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTargetEffect, Update, MagicTargetCell, Root, MagicTargetOwner, MagicTargetOwnerOps, unknown00, GetRoot, ops, unknown08, kind, unknown1B, cell, unknown68, process, MagicTargetNode, effect, next, MagicTargetOps, GetOwner, unknown18, Effects, MagicTargetVisitorBase, MagicTargetVisitor, effects, Visit, MagicTargetActor, AsActor, MagicTargetStorage, entries, unknown, Release, MagicTargetCount, size, MagicTargetList, storage, count, MagicTargetFilter, key, MagicTargetRemoval, MagicTargetSettings, limit, g_MagicTargetPlayer, g_MagicTargetSettings, Remove, MagicTargetWalk, MagicTargetStorage::MagicTargetStorage, MagicTargetStorage::~MagicTargetStorage, MagicTargetCount::MagicTargetCount, MagicTargetCount::~MagicTargetCount, MagicTargetList::~MagicTargetList, MagicTargetVisitorBase::~MagicTargetVisitorBase, MagicTargetFilter::MagicTargetFilter: GUESS(low)
#pragma once

#include <cstdint>

struct MagicTargetEffect
{
    void Update(float delta);
};

struct MagicTargetCell
{
    void* Root();
};

struct MagicTargetOwner;

struct MagicTargetOwnerOps
{
    std::uint8_t unknown00[0x380];
    void* (*GetRoot)(MagicTargetOwner*);
};

struct MagicTargetOwner
{
    const MagicTargetOwnerOps* ops;
    std::uint8_t unknown08[0x12];
    std::uint8_t kind;          // 1A
    std::uint8_t unknown1B[0x45];
    MagicTargetCell* cell;      // 60
    std::uint8_t unknown68[0x90];
    void* process;              // F8
};

struct MagicTargetActor : MagicTargetOwner
{
    static MagicTargetActor* AsActor(MagicTargetOwner* owner)
    {
        if (!owner) {
            return nullptr;
        }
        return owner->kind == 0x3E ? static_cast<MagicTargetActor*>(owner) : nullptr;
    }
};

struct MagicTargetNode
{
    MagicTargetEffect* effect;
    MagicTargetNode* next;
};

class MagicTarget;

struct MagicTargetOps
{
    std::uint8_t unknown00[0x10];
    MagicTargetOwner* (*GetOwner)(MagicTarget*);
    std::uint8_t unknown18[0x20];
    MagicTargetNode* (*Effects)(MagicTarget*);
};

struct MagicTargetStorage
{
    MagicTargetEffect** entries;
    std::uint64_t unknown;

    MagicTargetStorage();
    ~MagicTargetStorage();
    void Release();
};

struct MagicTargetCount
{
    unsigned size;

    MagicTargetCount();
    ~MagicTargetCount();
};

struct MagicTargetList
{
    MagicTargetStorage storage;
    MagicTargetCount count;

    ~MagicTargetList()
    {
        if (storage.entries) {
            storage.Release();
            count.size = 0;
        }
    }
};

struct MagicTargetVisitorBase
{
    virtual ~MagicTargetVisitorBase();
    virtual unsigned Visit(MagicTargetEffect* effect) = 0;
};

inline MagicTargetVisitorBase::~MagicTargetVisitorBase() = default;

struct MagicTargetVisitor : MagicTargetVisitorBase
{
    MagicTargetList effects;
};

struct MagicTargetFilter : MagicTargetVisitor
{
    void* key;

    explicit MagicTargetFilter(void* filter) : key(filter) {}
    unsigned Visit(MagicTargetEffect* effect) override;
};

struct MagicTargetRemoval : MagicTargetVisitor
{
    unsigned Visit(MagicTargetEffect* effect) override;
};

struct MagicTargetSettings
{
    std::uint8_t unknown00[0x160];
    unsigned limit;
};

extern MagicTargetOwner* g_MagicTargetPlayer;
extern MagicTargetSettings* g_MagicTargetSettings;

class MagicTarget
{
public:
    void sub_140553C40(void* filter);
    void Remove(MagicTargetEffect* effect, bool immediate);

    const MagicTargetOps* ops;
};
