// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OwnerMaps4297f0, OwnerMap4297f0, MapDestroyer4297f0, Entry, ClearEach, FreeStorage42c600, key, value, next, capacity, freeCount, lastFree, entries, unk*: GUESS(low)
// TableBase42a830, Entry42a830, Owner42a830, DestroyOwner42b430: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_42a830.h"

void FreeStorage42c600(void* a_memory);  // callee at 0x42c600

// A table that owns its keys.
struct OwnerMap4297f0 : public TableBase42a830
{
    // Destroys the keys; the base then frees the storage.
    ~OwnerMap4297f0()
    {
        struct OwnerDestroyer
        {
            void operator()(Entry42a830* a_entry) const
            {
                if (a_entry->key) {
                    DestroyOwner42b430(a_entry->key, 1);
                }
            }
        };
        OwnerDestroyer destroyer;
        ClearEachImpl(destroyer, false);
    }

    std::uint64_t unk30;  // 30
};
static_assert(sizeof(OwnerMap4297f0) == 0x38, "OwnerMap4297f0 size");

struct MapDestroyer4297f0
{
    void operator()(OwnerMap4297f0* a_map) const { delete a_map; }
};

// A table of such tables, which it owns.
class OwnerMaps4297f0
{
public:
    struct Entry
    {
        std::uint64_t   key;    // 00
        OwnerMap4297f0* value;  // 08
        Entry*          next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "OwnerMaps4297f0::Entry size");

    void ClearEach(MapDestroyer4297f0& a_visitor, bool a_release);  // compared: 0x4297f0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    std::uint64_t unk10[2];   // 10
    Entry*        entries;    // 20
};
static_assert(offsetof(OwnerMaps4297f0, entries) == 0x20, "OwnerMaps4297f0::entries offset");
