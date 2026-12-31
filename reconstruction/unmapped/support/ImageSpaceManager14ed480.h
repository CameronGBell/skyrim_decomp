// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ImageSpaceManager14ed480, EntryArray14ed480, RefPtr14ed480, Shutdown, GetAt, SetAt, RemoveAll, base, capacity, size, usedCount, growBy, unk00, unk3C, unk40, unk58, unk98, entries, isInitialized, ref48, ref50, texture, extra: GUESS(low) STANDIN; another view of the merged Manager_14ed950
// Entry_14ed950, RefObj_14ed950, RefPtr_14ed950, g_param_14ed950, kEntryLimit_14ed950, kExtraSize_14ed950, ImageSpaceTexture, Unlockeaca30: declared and labelled in the included headers
// Adapted bodies: Shutdown, SetAt and RemoveAll, from Function14ed950 and Manager_14ed950 in unmapped/support/FreeFunction_14ed950.cpp and .h (this project, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/Unlockeaca30.h"
#include "../../bsshader/ImageSpaceTexture_1554ed0.h"
#include "FreeFunction_14ed950.h"

// Holds one reference to an object.
struct RefPtr14ed480 : RefPtr_14ed950
{
    ~RefPtr14ed480()
    {
        if (ptr != nullptr) {
            ptr->DecRefCount();
        }
    }
};

// An array of pointers that counts the ones in use. Table: 0x1b32938.
class EntryArray14ed480
{
public:
    virtual ~EntryArray14ed480() { Unlockeaca30::Functioneaca30(base); }  // 00

    Entry_14ed950* GetAt(std::uint32_t a_index) const { return base[a_index]; }

    // Puts an entry in its place and keeps the counts right.
    void SetAt(std::uint32_t a_index, Entry_14ed950* a_entry)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_entry != nullptr) {
                ++usedCount;
            }
        } else if (a_entry != nullptr) {
            if (base[a_index] == nullptr) {
                ++usedCount;
            }
        } else if (base[a_index] != nullptr) {
            --usedCount;
        }
        base[a_index] = a_entry;
    }
    // Forgets all entries and keeps the memory.
    void RemoveAll()
    {
        for (std::uint16_t i = 0; i < size; ++i) {
            base[i] = nullptr;
        }
        size = 0;
        usedCount = 0;
    }

    Entry_14ed950** base;       // 08
    std::uint16_t   capacity;   // 10
    std::uint16_t   size;       // 12
    std::uint16_t   usedCount;  // 14
    std::uint16_t   growBy;     // 16
};
static_assert(sizeof(EntryArray14ed480) == 0x18, "EntryArray14ed480 size");

// Owns the image space effects.
class ImageSpaceManager14ed480
{
public:
    ~ImageSpaceManager14ed480();  // compared: 0x14ed480

    // Deletes the effects and lets go of the shared objects. A second call has no effect.
    void Shutdown()
    {
        if (!isInitialized) {
            return;
        }
        for (std::int32_t i = 0; i < kEntryLimit_14ed950; ++i) {
            Entry_14ed950* const entry = entries.GetAt(static_cast<std::uint32_t>(i));
            if (entry != nullptr) {
                entry->Shutdown();
                delete entry;
                entries.SetAt(static_cast<std::uint32_t>(i), nullptr);
            }
        }
        entries.RemoveAll();
        ref48.Reset();
        ref50.Reset();
        g_param_14ed950.ClearGlobal();
        isInitialized = false;
        operator delete(extra, kExtraSize_14ed950);
    }

    std::uint64_t     unk00[4];       // 00
    EntryArray14ed480 entries;        // 20
    bool              isInitialized;  // 38
    std::uint32_t     unk3C;          // 3C
    std::uint64_t     unk40;          // 40
    RefPtr14ed480     ref48;          // 48
    RefPtr14ed480     ref50;          // 50
    std::uint64_t     unk58[4];       // 58
    ImageSpaceTexture texture;        // 78
    std::uint64_t     unk98[5];       // 98
    void*             extra;          // C0
};
static_assert(offsetof(ImageSpaceManager14ed480, isInitialized) == 0x38, "ImageSpaceManager14ed480::isInitialized offset");
static_assert(offsetof(ImageSpaceManager14ed480, ref48) == 0x48, "ImageSpaceManager14ed480::ref48 offset");
static_assert(offsetof(ImageSpaceManager14ed480, texture) == 0x78, "ImageSpaceManager14ed480::texture offset");
static_assert(offsetof(ImageSpaceManager14ed480, extra) == 0xC0, "ImageSpaceManager14ed480::extra offset");
