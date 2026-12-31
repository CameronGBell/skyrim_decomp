// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// GCacheEntryOwner, GCacheEntry, EntryList, GTextureCache, TextureCacheLimitdf2090: GUESS(low) STANDIN; only what these functions need is declared
// GMemoryHeap::SetLimit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, inUse, next, unk10, owner, IsEmpty, previous, Remove, RemoveOldest, entries, unk80, numRemoved, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, unk08, MakeRoom, cache: GUESS(low); offsets and sizes are from the listing
// GetFootprint, limit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the group an entry belongs to
struct GCacheEntryOwner
{
    std::uint8_t unk00[0x1D];  // 00
    bool         inUse;        // 1D
};

struct GCacheEntry
{
    std::uint64_t     unk00;  // 00
    GCacheEntry*      next;   // 08
    std::uint8_t      unk10[0x10];  // 10
    GCacheEntryOwner* owner;  // 20
};

// The head of a ring of entries.
struct EntryList
{
    bool IsEmpty() const { return next == reinterpret_cast<const GCacheEntry*>(this); }

    GCacheEntry* previous;  // 00
    GCacheEntry* next;      // 08
};

class GTextureCache
{
public:
    void Remove(GCacheEntry* a_entry);  // callee at 0xdf22c0
    // Removes the first entry unless it is in use; tells whether it did.
    bool RemoveOldest()
    {
        if (!entries.IsEmpty()) {
            GCacheEntry* const entry = entries.next;
            if (!entry->owner->inUse) {
                Remove(entry);
                ++numRemoved;
                return true;
            }
        }
        return false;
    }

    std::uint8_t  unk00[0x70];  // 00
    EntryList     entries;      // 70
    std::uint8_t  unk80[0x6C];  // 80
    std::uint32_t numRemoved;   // EC
};

// Partial view: the slots after 16 are left out.
class GMemoryHeap
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void SetLimit(std::size_t a_limit);  // 06
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual std::size_t GetFootprint() const;  // 16

    std::uint8_t unk08[0x58];  // 08
    std::size_t  limit;        // 60
};

class TextureCacheLimitdf2090
{
public:
    bool MakeRoom(GMemoryHeap* a_heap, std::size_t a_size);

    std::uint64_t  unk00;  // 00
    GTextureCache* cache;  // 08
};
