// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing; iterator and array growth follow the cited CommonLibSSE-NG headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FontTable_de97c0::Begin, Iterator::Next, Iterator::IsAtEnd follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:398-409, 42-50, 66-69 (MIT); FontArray_de97c0::ResizeNoConstruct follows include/RE/G/GArrayDataBase.h:82-96 (MIT).
// Functionde97c0, FontEntry_de97c0, FontTable_de97c0, FontArray_de97c0, FontCache_de97c0, FontList_de97c0, Value, Entry, Table, Iterator, Begin, IsAtEnd, Next, IsEmpty, GetEntry, kEmpty, Reserve, ResizeNoConstruct, PushBack, DestroyBackward_de97c0, name, flags, next, hash, value, count, mask, owner, index, table, fonts, lock, entries, unk00, unk98: GUESS(low)
#pragma once

#include "../../thirdparty/scaleform/GString_cff530.h"

// One ref-counted font entry allocated from the output list's auto-heap.
class FontEntry_de97c0 : public GRefCountImpl
{
public:
    static void* operator new(std::size_t a_size, const void* a_heapAddr)
    {
        GAllocDebugInfo info{ 2 };
        return g_globalHeap->AllocAutoHeap(a_heapAddr, a_size, &info);
    }

    ~FontEntry_de97c0() override;

    GStringLH     name;   // 10
    std::uint32_t flags;  // 18
};
static_assert(sizeof(FontEntry_de97c0) == 0x20, "FontEntry_de97c0 size");

// Hash table of font names and flags at offset 0xF8 of the cache.
class FontTable_de97c0
{
public:
    struct Value
    {
        GString       name;   // 00
        std::uint32_t flags;  // 08
    };

    struct Entry
    {
        static constexpr std::int64_t kEmpty = -2;

        bool IsEmpty() const { return next == kEmpty; }

        std::int64_t  next;   // 00
        std::uint64_t hash;   // 08
        Value         value;  // 10
    };
    static_assert(sizeof(Entry) == 0x20, "FontTable_de97c0::Entry size");

    struct Table
    {
        std::uint64_t count;  // 00
        std::uint64_t mask;   // 08
    };

    Entry& GetEntry(std::int64_t a_index) const { return *(reinterpret_cast<Entry*>(table + 1) + a_index); }

    class Iterator
    {
    public:
        Iterator(const FontTable_de97c0* a_owner, std::int64_t a_index) : owner(a_owner), index(a_index) {}

        bool         IsAtEnd() const { return !owner || !owner->table || index > static_cast<std::int64_t>(owner->table->mask); }
        const Value* operator->() const { return &owner->GetEntry(index).value; }
        void         Next()
        {
            if (index <= static_cast<std::int64_t>(owner->table->mask)) {
                ++index;
                while (static_cast<std::uint64_t>(index) <= owner->table->mask && owner->GetEntry(index).IsEmpty()) {
                    ++index;
                }
            }
        }

        const FontTable_de97c0* owner;  // 00
        std::int64_t            index;  // 08
    };

    Iterator Begin() const
    {
        if (!table) {
            return Iterator(nullptr, 0);
        }
        std::int64_t index = 0;
        while (static_cast<std::uint64_t>(index) <= table->mask && GetEntry(index).IsEmpty()) {
            ++index;
        }
        return Iterator(this, index);
    }

    Table* table;  // 00
};

template <class T>
inline void DestroyBackward_de97c0(T* a_first, std::size_t a_count)
{
    T* elem = a_first + a_count - 1;
    for (std::size_t i = 0; i < a_count; ++i, --elem) {
        elem->~T();
    }
}

// Growable array of ref-counted font entry pointers.
struct FontArray_de97c0 : GArrayData<GPtr<FontEntry_de97c0>>
{
    void Reserve(const void* a_heapAddr, std::size_t a_newCapacity);  // callee at 0xdeb260

    void ResizeNoConstruct(std::size_t a_newSize)
    {
        const std::size_t oldSize = size;
        if (a_newSize < oldSize) {
            DestroyBackward_de97c0(data + a_newSize, oldSize - a_newSize);
            if (a_newSize < (capacity >> 1)) {
                Reserve(this, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve(this, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    void PushBack(const GPtr<FontEntry_de97c0>& a_val)
    {
        ResizeNoConstruct(size + 1);
        new (data + size - 1) GPtr<FontEntry_de97c0>(a_val);
    }
};
static_assert(sizeof(FontArray_de97c0) == 0x18, "FontArray_de97c0 size");

struct FontCache_de97c0
{
    std::uint64_t    unk00[14];  // 00
    GLock            lock;       // 70
    std::uint64_t    unk98[12];  // 98
    FontTable_de97c0 fonts;      // F8
};
static_assert(offsetof(FontCache_de97c0, lock) == 0x70, "FontCache_de97c0::lock offset");
static_assert(offsetof(FontCache_de97c0, fonts) == 0xF8, "FontCache_de97c0::fonts offset");

struct FontList_de97c0
{
    std::uint64_t    unk00[8];  // 00
    FontArray_de97c0 entries;   // 40
};
static_assert(offsetof(FontList_de97c0, entries) == 0x40, "FontList_de97c0::entries offset");

void Functionde97c0(FontCache_de97c0* a_self, FontList_de97c0* a_out);  // compared: 0xde97c0
