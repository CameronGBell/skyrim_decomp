// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BaseFormComponent, TESModelLODList, TESModelLODList::CopyComponent: CRASHLOGGER_PDB(59818@2026.10.24)
// BaseFormComponent::~BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESModelLODListModel, TESModelLODListStorage, TESModelLODListAllocator, TESModelLODListHeap, TESModelLODListHeapState, TESModelLODListContext, TESModelLODListContext_tls_0x768, TESModelLODListContext::TESModelLODListContext, TESModelLODListContext::~TESModelLODListContext, TESModelLODListModel::TESModelLODListModel, TESModelLODListModel::CopyComponent, TESModelLODListModel::operator new, TESModelLODListAllocator::Initialize, TESModelLODListAllocator::Allocate, TESModelLODListStorage::Resize, TESModelLODListStorage::At, TESModelLODListStorage::Reserve, TESModelLODListStorage::Grow, TESModelLODList::Clear, previous, data, capacity, reserved, count, unknown, models: GUESS(low)
#pragma once

// The checked conversion requires the original component type name.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();
    virtual void CopyComponent(BaseFormComponent* rhs);
};

extern __declspec(thread) unsigned TESModelLODListContext_tls_0x768;

struct TESModelLODListContext
{
    unsigned previous;
    TESModelLODListContext() : previous(TESModelLODListContext_tls_0x768)
    {
        TESModelLODListContext_tls_0x768 = 101;
    }

    ~TESModelLODListContext()
    {
        TESModelLODListContext_tls_0x768 = previous;
    }
};

struct TESModelLODListAllocator
{
    void Initialize(unsigned* state);
    void* Allocate(size_t size, unsigned alignment, bool aligned);
};

extern TESModelLODListAllocator TESModelLODListHeap;
extern unsigned TESModelLODListHeapState;

class TESModelLODListModel : public BaseFormComponent
{
public:
    TESModelLODListModel();
    void CopyComponent(BaseFormComponent* source) override;

    static void* operator new(size_t size)
    {
        if (TESModelLODListHeapState != 2) {
            TESModelLODListHeap.Initialize(&TESModelLODListHeapState);
        }
        return TESModelLODListHeap.Allocate(size, 0, false);
    }

private:
    unsigned char unknown[0x30];
};

struct TESModelLODListStorage
{
    TESModelLODListModel** data;
    unsigned capacity;
    unsigned reserved;
    unsigned count;

    TESModelLODListModel*& At(unsigned index)
    {
        return data[index];
    }

    void Resize(unsigned length)
    {
        if (length && length != count && length > capacity) {
            bool allocated = capacity == 0
                ? Reserve(length, sizeof(*data))
                : Grow(length, count, 0, 0, sizeof(*data));
            if (!allocated) {
                return;
            }
        }
        count = length;
    }

    bool Reserve(unsigned length, unsigned stride);
    bool Grow(unsigned length, unsigned oldCount, unsigned first, unsigned last, unsigned stride);
};

class TESModelLODList : public BaseFormComponent
{
public:
    void CopyComponent(BaseFormComponent* component) override;

private:
    void Clear();
    TESModelLODListStorage models;
};
