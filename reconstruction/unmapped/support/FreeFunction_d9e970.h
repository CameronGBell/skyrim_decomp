// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a Scaleform-style string-table update handler with inline open-chained hash lookup and reference-counted string release.
// Functiond9e970, Heap_d9e970, g_heap_d9e970, StringDesc_d9e970, String_d9e970, StringPair_d9e970, StringPairRef_d9e970, HashEntry_d9e970, HashStorage_d9e970, StringTable_d9e970, Node_d9e970, Event_d9e970, Handler_d9e970, HashString_d9e970: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

struct Heap_d9e970 {
    virtual ~Heap_d9e970();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);  // slot 12 (+0x60)
};

extern Heap_d9e970* g_heap_d9e970;

struct StringDesc_d9e970 {
    std::size_t sizeFlags00;
    long refCount08;
    char data0C[1];
};

static_assert(offsetof(StringDesc_d9e970, refCount08) == 0x08, "StringDesc_d9e970::refCount08 offset");
static_assert(offsetof(StringDesc_d9e970, data0C) == 0x0C, "StringDesc_d9e970::data0C offset");

std::size_t HashString_d9e970(const char* a_data, std::size_t a_size, std::size_t a_seed);

struct String_d9e970 {
    explicit String_d9e970(const char* a_text);

    ~String_d9e970() {
        StringDesc_d9e970* const desc = GetDesc();
        // Decrement shared string reference count atomically.
        if (_InterlockedExchangeAdd(&desc->refCount08, -1) == 1) {
            g_heap_d9e970->Free(desc);
        }
    }

    String_d9e970& operator=(const String_d9e970& a_rhs);

    StringDesc_d9e970* GetDesc() const {
        return reinterpret_cast<StringDesc_d9e970*>(taggedDesc00 & ~static_cast<std::uintptr_t>(3));
    }

    const char* Data() const {
        return GetDesc()->data0C;
    }

    std::size_t Size() const {
        return GetDesc()->sizeFlags00 & 0x7FFFFFFFFFFFFFFFull;
    }

    std::uintptr_t taggedDesc00;
};

static_assert(sizeof(String_d9e970) == 0x08, "String_d9e970 size");

struct StringPairRef_d9e970 {
    const String_d9e970* first00;
    const String_d9e970* second08;
};

static_assert(offsetof(StringPairRef_d9e970, second08) == 0x08, "StringPairRef_d9e970::second08 offset");
static_assert(sizeof(StringPairRef_d9e970) == 0x10, "StringPairRef_d9e970 size");

struct StringPair_d9e970 {
    void Set(const String_d9e970& a_first, const String_d9e970& a_second) {
        first00 = a_first;
        second08 = a_second;
    }

    String_d9e970 first00;
    String_d9e970 second08;
};

static_assert(offsetof(StringPair_d9e970, second08) == 0x08, "StringPair_d9e970::second08 offset");
static_assert(sizeof(StringPair_d9e970) == 0x10, "StringPair_d9e970 size");

struct HashEntry_d9e970 {
    std::intptr_t nextInChain00;
    std::size_t hashValue08;
    StringPair_d9e970 value10;
};

static_assert(offsetof(HashEntry_d9e970, hashValue08) == 0x08, "HashEntry_d9e970::hashValue08 offset");
static_assert(offsetof(HashEntry_d9e970, value10) == 0x10, "HashEntry_d9e970::value10 offset");
static_assert(sizeof(HashEntry_d9e970) == 0x20, "HashEntry_d9e970 size");

struct HashStorage_d9e970 {
    std::size_t entryCount00;
    std::size_t sizeMask08;

    HashEntry_d9e970& EntryAt(std::size_t a_index) {
        return reinterpret_cast<HashEntry_d9e970*>(this + 1)[a_index];
    }
};

static_assert(offsetof(HashStorage_d9e970, sizeMask08) == 0x08, "HashStorage_d9e970::sizeMask08 offset");
static_assert(sizeof(HashStorage_d9e970) == 0x10, "HashStorage_d9e970 size");

struct StringTable_d9e970 {
    void AddNew(void* a_memAddr, const StringPairRef_d9e970& a_pair, std::size_t a_hash);

    std::intptr_t FindIndexCore(const String_d9e970& a_key, std::size_t a_hash) const {
        if (!storage00) {
            return -1;
        }
        const std::size_t bucket = a_hash & storage00->sizeMask08;
        std::intptr_t idx = static_cast<std::intptr_t>(bucket);
        HashEntry_d9e970* entry = &storage00->EntryAt(bucket);
        if (entry->nextInChain00 == -2) {
            return -1;
        }
        if (entry->hashValue08 != bucket) {
            return -1;
        }
        for (;;) {
            if (entry->hashValue08 == bucket && std::strcmp(entry->value10.first00.Data(), a_key.Data()) == 0) {
                return idx;
            }
            idx = entry->nextInChain00;
            if (idx == -1) {
                return -1;
            }
            entry = &storage00->EntryAt(static_cast<std::size_t>(idx));
        }
    }

    void Set(const String_d9e970& a_key, const String_d9e970& a_value) {
        StringPairRef_d9e970 pair{&a_key, &a_value};
        const std::size_t hash = HashString_d9e970(a_key.Data(), a_key.Size(), 0x1505u);
        const std::intptr_t idx = FindIndexCore(a_key, hash);
        if (idx >= 0) {
            storage00->EntryAt(static_cast<std::size_t>(idx)).value10.Set(a_key, a_value);
        } else {
            AddNew(this, pair, hash);
        }
    }

    HashStorage_d9e970* storage00;
};

struct Node_d9e970 {
    virtual ~Node_d9e970();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual const char* GetName();  // slot 15 (+0x78)
};

struct Event_d9e970 {
    virtual ~Event_d9e970();
    virtual void Slot01();
    virtual std::uint32_t GetType();  // slot 2 (+0x10)

    std::uint8_t unk08[0x10];
    Node_d9e970* node18;
};

static_assert(offsetof(Event_d9e970, node18) == 0x18, "Event_d9e970::node18 offset");

struct Handler_d9e970 {
    std::uint64_t unk00;
    StringTable_d9e970* table08;
};

static_assert(offsetof(Handler_d9e970, table08) == 0x08, "Handler_d9e970::table08 offset");

void Functiond9e970(Handler_d9e970* a_self, void* a_context, Event_d9e970* a_event);
