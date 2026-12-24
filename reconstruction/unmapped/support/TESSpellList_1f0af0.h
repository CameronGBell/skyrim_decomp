// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESSpellList, TESSpellList::CopyComponent, BaseFormComponent: CRASHLOGGER_PDB(59818@2026.10.24)
// TESSpellListHeap, TESSpellListHeapState, TESSpellListAllocator, TESSpellListEntry, TESSpellListData, Initialize, Allocate, Free, Get, value, spells, leveled, shouts, spellCount, leveledCount, shoutCount, data, Clear, operator new, operator new[], operator delete[], ~BaseFormComponent, operator delete, TESSpellListInitialize, TESSpellListReset, BaseFormComponent::CopyComponent, TESSpellListData::TESSpellListData: GUESS(low)
#pragma once

#include <cstddef>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void TESSpellListInitialize() = 0;
    virtual void TESSpellListReset() = 0;
    virtual void CopyComponent(BaseFormComponent* component) = 0;
};

struct TESSpellListHeap
{
    void Initialize(unsigned* state);
    void* Allocate(std::size_t bytes, unsigned alignment, bool aligned);
    void Free(void* storage, bool aligned);
};

extern unsigned TESSpellListHeapState;
extern TESSpellListHeap TESSpellListAllocator;

struct TESSpellListEntry
{
    void* value;

    static TESSpellListHeap& Get()
    {
        if (TESSpellListHeapState != 2) {
            TESSpellListAllocator.Initialize(&TESSpellListHeapState);
        }
        return TESSpellListAllocator;
    }

    static void* operator new[](std::size_t bytes)
    {
        return Get().Allocate(bytes, 0, false);
    }

// NOTE: The original terminates if releasing a heap array throws.
    static void operator delete[](void* storage)
    {
        Get().Free(storage, false);
    }
};

struct TESSpellListData
{
    void** spells;
    TESSpellListEntry* leveled;
    TESSpellListEntry* shouts;
    unsigned spellCount;
    unsigned leveledCount;
    unsigned shoutCount;

    TESSpellListData() :
        spells(nullptr), leveled(nullptr), shouts(nullptr),
        spellCount(0), leveledCount(0), shoutCount(0)
    {}

    static void operator delete(void* storage)
    {
        TESSpellListEntry::Get().Free(storage, false);
    }

    static void* operator new(std::size_t bytes)
    {
        return TESSpellListEntry::Get().Allocate(bytes, 0, false);
    }
};

class TESSpellList : public BaseFormComponent
{
public:
    void CopyComponent(BaseFormComponent* component) override;
    void Clear();

    TESSpellListData* data;
};
static_assert(sizeof(TESSpellListData) == 0x28, "list layout");
static_assert(sizeof(TESSpellList) == 0x10, "list layout");
