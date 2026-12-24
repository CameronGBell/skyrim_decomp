// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::InitInventoryIfRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFRScope::~TESObjectREFRScope, AsActor, TESObjectREFRContext_tls_0x768, TESObjectREFRScope, saved, TESObjectREFRHeap, TESObjectREFRHeapState, TESObjectREFRManager, Start, Allocate, TESObjectREFRItem, TESObjectREFREntry, TESObjectREFRContainer, TESObjectREFRCell, TESObjectREFRTable, TESObjectREFRExtra, TESObjectREFRActor, TESObjectREFRChanges, TESObjectREFRList, TESObjectREFRDefault, operator new, entries, count, unknown, unknown1B, unknown68, item, type, state, Eligible, table, slots, hasKeyword, cell, extra, actorData, cachedWeight, owner, list, head, next, weight, previous, dirty, pending, Container, Prepare, Find, Attach, Populate, Refresh, Finish: GUESS(low)
#pragma once

#include <cstddef>

extern __declspec(thread) unsigned TESObjectREFRContext_tls_0x768;

struct TESObjectREFRScope
{
    unsigned saved;
    TESObjectREFRScope() : saved(TESObjectREFRContext_tls_0x768)
    {
        TESObjectREFRContext_tls_0x768 = 98;
    }
    ~TESObjectREFRScope() { TESObjectREFRContext_tls_0x768 = saved; }
};

struct TESObjectREFRHeap
{
    void Start(unsigned*);
    void* Allocate(std::size_t, unsigned, bool);
};
extern unsigned TESObjectREFRHeapState;
extern TESObjectREFRHeap TESObjectREFRManager;
extern void* TESObjectREFRDefault(unsigned);

struct TESObjectREFRItem
{
    char unknown[0x1A];
    unsigned char type;
};
struct TESObjectREFREntry
{
    char unknown[8];
    TESObjectREFRItem* item;
};
struct TESObjectREFRContainer
{
    char unknown[8];
    TESObjectREFREntry** entries;
    unsigned count;
};
struct TESObjectREFRCell
{
    char unknown[0x44];
    unsigned char state;

    bool Eligible() const
    {
        if (state < 2) {
            return false;
        }
        if (state <= 4) {
            return true;
        }
        if (state <= 5) {
            return false;
        }
        return state <= 7;
    }
};

class TESObjectREFR;
struct TESObjectREFRChanges;
struct TESObjectREFRTable
{
    void* slots[72];
    bool (*hasKeyword)(TESObjectREFR*, void*);
};
struct TESObjectREFRExtra
{
    char unknown[0x28];
    TESObjectREFRChanges* Find();
    void Attach(TESObjectREFRChanges*);
};

class TESObjectREFR
{
public:
    TESObjectREFRTable* table;
    char unknown[0x12];
    unsigned char type;
    char unknown1B[0x45];
    TESObjectREFRCell* cell;
    char unknown68[8];
    TESObjectREFRExtra extra;

    TESObjectREFRContainer* Container();
    void Prepare(bool);
    bool InitInventoryIfRequired(bool skipRefresh);
};

struct TESObjectREFRActor : TESObjectREFR
{
    char actorData[0x168];
    float cachedWeight;
};

struct TESObjectREFRList
{
    TESObjectREFRList() : head(nullptr), next(nullptr) {}
    void* head;
    TESObjectREFRList* next;
    static void* operator new(std::size_t size)
    {
        if (TESObjectREFRHeapState != 2) {
            TESObjectREFRManager.Start(&TESObjectREFRHeapState);
        }
        return TESObjectREFRManager.Allocate(size, 0, false);
    }
};

struct TESObjectREFRChanges
{
    TESObjectREFRList* list;
    TESObjectREFR* owner;
    float weight;
    float previous;
    bool dirty;
    bool pending;

    static void* operator new(std::size_t);
    static inline TESObjectREFRActor* AsActor(TESObjectREFR* ref)
    {
        if (!ref) {
            return nullptr;
        }
        return ref->type == 62 ? static_cast<TESObjectREFRActor*>(ref) : nullptr;
    }

    explicit TESObjectREFRChanges(TESObjectREFR* ref)
    {
        TESObjectREFRScope scope;
        owner = ref;
        list = new TESObjectREFRList();
// BUG: The original copies the old weight before initializing it.
        previous = weight;
        weight = -1.0f;
        if (auto actor = AsActor(owner)) {
            actor->cachedWeight = -1.0f;
        }
        dirty = false;
        pending = false;
    }
    void Populate();
    void Refresh();
    void Finish();
};
static_assert(sizeof(TESObjectREFR) == 0x98, "Reference size");
static_assert(sizeof(TESObjectREFRChanges) == 32, "Inventory size");
