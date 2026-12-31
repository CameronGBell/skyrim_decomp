// Source exposure: mixed (locations in sibling decompilations, reported by the origin check; the pinned image listing; through the included headers, the sources named there).
// Code origin: declarations from the pinned image listing; the two array helpers are adapted as named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClosestLocalFrameCollector: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view, only what the function uses is typed
// hkbContext, character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the character is declared
// Handle, setMinDistance, minDistance, unk00, unk18, unk44, unk7C, handle, distance, holder, frame, unk10, unk18h, a_name, a_distance: GUESS(low)
// getCString, a_tagged, AddCharacter, CopyElements, FreeBuffer, CharacterList, getCharacter, a_list, a_character, a_to, a_from, a_count, a_allocator, a_buffer, a_numBytes: GUESS(low)
// Adapted bodies: CopyElements and AddCharacter, from hkArrayOps::CopyElements and hkArrayOps::PushBack in bshavok/hkArrayOps.h, which cannot be included beside hkpCdBody_b3fce0.h (both define hkArray).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419c0000_b_o2.cpp:91 hkArray::copy, hkArray::pushBack (CC0-1.0), through bshavok/hkArrayOps.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:682 resembles CopyElements (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:1129 resembles CopyElements (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// hkbSenseHandleModifier, hkbCharacter, hkArray, g_containerHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbCharacter_ad7910.h"
#include "hkbSenseHandleModifier_b17b70.h"

class hkbContext
{
public:
    // The character the behaviour runs for.
    hkbCharacter* getCharacter() const { return character; }

    hkbCharacter* character;  // 00
};

// The characters of a tagged Havok string; the low bit marks a string that its holder owns.
inline const char* getCString(const char* a_tagged)
{
    return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(a_tagged) & ~static_cast<std::uintptr_t>(1));
}

// Gives a buffer back to an allocator.
inline void FreeBuffer(hkMemoryAllocator& a_allocator, void* a_buffer, std::int32_t a_numBytes)
{
    a_allocator.BufFree(a_buffer, a_numBytes);
}

// Copies characters one after the other.
inline void CopyElements(hkbCharacter** a_to, hkbCharacter* const* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_to[i] = a_from[i];
    }
}

// Adds one character at the end, after making room on the container heap.
inline void AddCharacter(hkArray<hkbCharacter*>& a_list, hkbCharacter* const& a_character)
{
    if (a_list._size == (a_list._capacityAndFlags & 0x3FFFFFFF)) {
        ReserveOneMore(g_containerHeapAllocator, &a_list, sizeof(hkbCharacter*));
    }
    CopyElements(a_list._data + a_list._size, &a_character, 1);
    ++a_list._size;
}

// A list of characters that gives its storage back when it goes.
struct CharacterList : hkArray<hkbCharacter*>
{
    // Starts empty, without storage of its own.
    CharacterList()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }
    // Gives the storage it owns back to the container heap.
    ~CharacterList()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            FreeBuffer(g_containerHeapAllocator, _data, (_capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(hkbCharacter*)));
        }
    }
};

// A handle that was found.
struct Handle
{
    void*        holder;  // 00
    void*        frame;   // 08
    void*        unk10;   // 10
    std::int16_t unk18h;  // 18
};

// Keeps the closest of the handles it is offered.
struct hkbClosestLocalFrameCollector
{
    explicit hkbClosestLocalFrameCollector(const char* a_name);  // callee at 0xb279a0
    // guess: frames that lie closer than this are passed over
    void setMinDistance(float a_distance);         // callee at 0xb27b90

    std::uint8_t unk00[0x20];  // 00
    Handle       handle;       // 20
    float        distance;     // 40
    std::uint8_t unk44[0x34];  // 44
    float        minDistance;  // 78, what 0xb27b90 stores
    std::uint8_t unk7C[0x14];  // 7C
};
static_assert(offsetof(hkbClosestLocalFrameCollector, distance) == 0x40, "distance offset");
