// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BaseFormComponent, TESContainer, TESContainer::CopyComponent_14018F2A0: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseFormComponent::~BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESContainerEntry::TESContainerEntry, TESContainerHeap, TESContainerEntry, TESContainerSlot, TESContainer::TESContainerClear, TESContainerEntry::TESContainerCopy, TESContainerAllocate, TESContainerHeap::TESContainerAllocate, TESContainerHeap::TESContainerInitialize, g_tesContainerHeap, g_tesContainerHeapState, entry, entries, count, quantity, object, extra, TESContainerEntry::operator new, TESContainerSlot::operator new[]: GUESS(low)
#pragma once

#include <cstddef>

struct TESContainerHeap
{
    void TESContainerInitialize(unsigned* state);
    void* TESContainerAllocate(std::size_t size, unsigned alignment, bool aligned);
};

extern TESContainerHeap g_tesContainerHeap;
extern unsigned g_tesContainerHeapState;

inline void* TESContainerAllocate(std::size_t size)
{
    if (g_tesContainerHeapState != 2) {
        g_tesContainerHeap.TESContainerInitialize(&g_tesContainerHeapState);
    }
    return g_tesContainerHeap.TESContainerAllocate(size, 0, false);
}

struct TESContainerEntry
{
    int quantity;
    void* object;
    void* extra;

    TESContainerEntry() : quantity(1), object(nullptr), extra(nullptr) {}
    void TESContainerCopy(const TESContainerEntry* source);

    static void* operator new(std::size_t size)
    {
        return TESContainerAllocate(size);
    }
};

struct TESContainerSlot
{
    TESContainerEntry* entry;

    static void* operator new[](std::size_t size)
    {
        return TESContainerAllocate(size);
    }
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* rhs);
};

class TESContainer : public BaseFormComponent
{
public:
    void CopyComponent_14018F2A0(BaseFormComponent* component);

private:
    void TESContainerClear();
    TESContainerSlot* entries;
    unsigned count;
};
