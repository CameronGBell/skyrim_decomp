// Source exposure: mixed (community headers, CrashLogger PDB names, 2013 symbol map names, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundHandle_5ea590, BSAudioUtil_5ea590, FadeOutAndRelease, ClampFadeTimeSeconds, g_fadeSeconds20b4ad8, ScatterEntry_5ea590, ScatterTable_5ea590, ScatterIterator_5ea590, SubEntryPtr_5ea590, SubEntry_5ea590, SubList_5ea590, Allocator5ea590, Target5ea590, Function5ea590, QItems, Find, Allocate, Reallocate, QBuffer, QAllocSize, unk00, unk04, unk08, unk0C, unk18, unk20, key, value, next, ptr, id, data, capacity, size, entries, sentinel, pBuffer, iAllocSize, entry, last, first, found, count, it, end, sound, a_table, a_out, a_seconds, a_fadeMs, a_id, a_entry, a_last, a_other, a_count, a_itemSize, a_newCount, a_frontCount, a_shift, a_backCount: GUESS(low) STANDIN
// BSTArray, BSTArrayBase, BSTArrayAllocatorFunctor, Add, AddUninitialized, kNoIndex: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

// Stand-in sound handle exposing the fade-out-and-release call.
struct BSSoundHandle_5ea590
{
    bool FadeOutAndRelease(std::uint16_t a_fadeMs);  // callee at 0xcc9ee0
};

// Stand-in audio helper converting seconds to clamped fade milliseconds.
struct BSAudioUtil_5ea590
{
    static std::uint16_t ClampFadeTimeSeconds(float a_seconds);  // callee at 0xcd4860
};

extern float g_fadeSeconds20b4ad8;  // data: 0x20b4ad8

// Stand-in scatter-table slot mapping a 32-bit sound key to a sound handle pointer.
struct ScatterEntry_5ea590
{
    std::uint32_t         key;    // 00
    std::uint32_t         unk04;  // 04
    BSSoundHandle_5ea590* value;  // 08
    ScatterEntry_5ea590*  next;   // 10
};
static_assert(sizeof(ScatterEntry_5ea590) == 0x18, "ScatterEntry_5ea590 size");

// Forward iterator over occupied entries in the scatter table.
struct ScatterIterator_5ea590
{
    ScatterIterator_5ea590(ScatterEntry_5ea590* a_entry, ScatterEntry_5ea590* a_last) : entry(a_entry), last(a_last) {}

    ScatterIterator_5ea590& operator++()
    {
        do {
            ++entry;
        } while (entry < last && !entry->next);
        return *this;
    }

    bool operator!=(const ScatterIterator_5ea590& a_other) const { return entry != a_other.entry; }

    ScatterEntry_5ea590* entry;  // 00
    ScatterEntry_5ea590* last;   // 08
};

// Stand-in scatter table holding capacity and entry array.
struct ScatterTable_5ea590
{
    ScatterIterator_5ea590 begin() const
    {
        ScatterEntry_5ea590* first = nullptr;
        ScatterEntry_5ea590* last  = nullptr;
        if (entries) {
            last       = entries + capacity;
            bool found = false;
            first      = entries;
            while (!found && first < last) {
                if (first->next) {
                    found = true;
                } else {
                    ++first;
                }
            }
        }
        return ScatterIterator_5ea590(first, last);
    }

    ScatterIterator_5ea590 end() const
    {
        ScatterEntry_5ea590* const last = entries ? entries + capacity : nullptr;
        return ScatterIterator_5ea590(last, last);
    }

    std::uint32_t        unk00;     // 00
    std::uint32_t        capacity;  // 04
    std::uint32_t        unk08;     // 08
    std::uint32_t        unk0C;     // 0C
    ScatterEntry_5ea590* sentinel;  // 10
    std::uint64_t        unk18;     // 18
    ScatterEntry_5ea590* entries;   // 20
};
static_assert(offsetof(ScatterTable_5ea590, capacity) == 0x04, "ScatterTable_5ea590::capacity offset");
static_assert(offsetof(ScatterTable_5ea590, entries) == 0x20, "ScatterTable_5ea590::entries offset");

// Stand-in inner object carrying an identifier at offset 0x14.
struct SubEntry_5ea590
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t id;           // 14
};
static_assert(offsetof(SubEntry_5ea590, id) == 0x14, "SubEntry_5ea590::id offset");

// Stand-in wrapper pointer inside the sub-list.
struct SubEntryPtr_5ea590
{
    SubEntry_5ea590* ptr;  // 00
};

// Stand-in array of active sound entries.
struct SubList_5ea590
{
    SubEntryPtr_5ea590* const* QItems() const { return data; }

    std::uint32_t Find(std::uint32_t a_id) const
    {
        std::uint32_t       found = BSTArrayBase::kNoIndex;
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && found == BSTArrayBase::kNoIndex; ++i) {
            if (QItems()[i]->ptr->id == a_id) {
                found = i;
            }
        }
        return found;
    }

    SubEntryPtr_5ea590** data;   // 00
    std::uint64_t        unk08;  // 08
    std::uint32_t        size;   // 10
};
static_assert(offsetof(SubList_5ea590, size) == 0x10, "SubList_5ea590::size offset");

// Stand-in heap allocator whose layout begins with a vtable pointer before buffer and capacity.
class Allocator5ea590
{
public:
    virtual ~Allocator5ea590();  // 00

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize);

    void*         QBuffer() const { return pBuffer; }
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};
static_assert(sizeof(Allocator5ea590) == 0x18, "Allocator5ea590 size");

// Stand-in target object inheriting a vtable-prefixed BSTArray followed by the active entry list.
struct Target5ea590 : BSTArray<std::uint32_t, Allocator5ea590>
{
    SubList_5ea590* unk20;  // 20
};
static_assert(offsetof(Target5ea590, pBuffer) == 0x08, "Target5ea590::pBuffer offset");
static_assert(offsetof(Target5ea590, iAllocSize) == 0x10, "Target5ea590::iAllocSize offset");
static_assert(offsetof(Target5ea590, iSize) == 0x18, "Target5ea590::iSize offset");
static_assert(offsetof(Target5ea590, unk20) == 0x20, "Target5ea590::unk20 offset");

// Fades out and records table sound handles missing from the target's active list.
std::int32_t Function5ea590(const ScatterTable_5ea590* a_table, Target5ea590* a_out);  // compared: 0x5ea590
