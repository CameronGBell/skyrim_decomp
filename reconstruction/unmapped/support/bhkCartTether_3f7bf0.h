// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bhkCartTether, bhkCartTether::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCartTetherHeap, bhkCartTetherAllocator, bhkCartTetherHeapState, Initialize, Allocate, bhkCartTether::operator new, bhkCartTetherTag_tls_0x768, bhkCartTetherScope, saved, bhkCartTetherScope::bhkCartTetherScope, bhkCartTetherScope::~bhkCartTetherScope, bhkCartTetherObject, bhkCartTetherObject::~bhkCartTetherObject, Release, Type, references, bhkCartTetherEntry, source, copy, next, bhkCartTetherHash, bhkCartTetherMap, prefix, capacity, metadata, end, storage, entries, bhkCartTetherBase, bhkCartTetherBase::bhkCartTetherBase, bhkCartTetherBase::~bhkCartTetherBase, CopyTo, baseData, bhkCartTether::bhkCartTether, bhkCartTether::~bhkCartTether, attachment, tail, Find: GUESS(low)
#pragma once

#include <cstddef>
#include <intrin.h>

struct bhkCartTetherHeap
{
    void Initialize(unsigned* state);
    void* Allocate(size_t size, unsigned alignment, bool aligned);
};

extern bhkCartTetherHeap bhkCartTetherAllocator;
extern unsigned bhkCartTetherHeapState;

extern __declspec(thread) unsigned bhkCartTetherTag_tls_0x768;

struct bhkCartTetherScope
{
    unsigned saved;

    inline bhkCartTetherScope() : saved(bhkCartTetherTag_tls_0x768)
    {
        bhkCartTetherTag_tls_0x768 = 69;
    }

    inline ~bhkCartTetherScope()
    {
        bhkCartTetherTag_tls_0x768 = saved;
    }
};

struct bhkCartTetherObject
{
    virtual ~bhkCartTetherObject();
    virtual void Release();
    virtual const void* Type() const;
    long references;
};

struct bhkCartTetherEntry
{
    bhkCartTetherObject* source;
    bhkCartTetherObject* copy;
    bhkCartTetherEntry* next;
};

extern void bhkCartTetherHash(unsigned& hash, bhkCartTetherObject* key);

struct bhkCartTetherMap
{
    unsigned char prefix[12];
    unsigned capacity;
    unsigned char metadata[8];
    bhkCartTetherEntry* end;
    void* storage;
    bhkCartTetherEntry* entries;

    inline bool Find(bhkCartTetherObject* key, bhkCartTetherObject*& result) const
    {
        unsigned hash;
        bhkCartTetherHash(hash, key);
        if (!entries) {
            return false;
        }
        auto entry = &entries[hash & (capacity - 1)];
        if (entry->next) {
            do {
                if (entry->source == key) {
                    result = entry->copy;
                    return true;
                }
                entry = entry->next;
            } while (entry != end);
        }
        return false;
    }
};

struct bhkCartTetherBase
{
    bhkCartTetherBase();
    virtual ~bhkCartTetherBase();
    void CopyTo(bhkCartTetherBase* destination, bhkCartTetherMap* map);

    unsigned char baseData[0x20];
};

class bhkCartTether : public bhkCartTetherBase
{
public:
    inline void* operator new(size_t size)
    {
        if (bhkCartTetherHeapState != 2) {
            bhkCartTetherAllocator.Initialize(&bhkCartTetherHeapState);
        }
        return bhkCartTetherAllocator.Allocate(size, 0, false);
    }

    inline bhkCartTether() : attachment(nullptr) {}
    ~bhkCartTether() override;
    bhkCartTether* CreateClone(bhkCartTetherMap* map);

    bhkCartTetherObject* attachment;
    unsigned char tail[8];
};

static_assert(sizeof(bhkCartTether) == 0x38, "tether allocation size");
