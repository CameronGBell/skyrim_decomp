// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names and layout; the shared bscore/AutoMemContext.h and bscore/BSSpinLockGuard_199fa0.h; project units named below; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:43159 resembles TESForm::IsTemporary (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_e_o2.cpp:788 resembles TESForm::IsTemporary (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_5_f4.cpp:314 resembles BSTArray::Remove (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm::formFlags, TESForm::formID, TESForm::InGameFormFlag, TESForm::kTemporary, TESWorldSpace, TESWorldSpace::fixedPersistentRefMap, TESWorldSpace::mobilePersistentRefs, TESForm, TESObjectREFR, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPointer, NiPointer::get, BSTArray, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, BSTHashMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the map holds pointers to the arrays here, as its 0x18-byte entries show
// TESObjectREFR::Function30fe40: GUESS(low); the name the merged skyrim_shared/refs/TESObjectREFR_30fe40.cpp gives it
// TESWorldSpace::GridKey30e860: GUESS(low); the name the merged skyrim_shared/pathfinding/Pathing_4d7880.h gives it
// HashKeyce2570, BSTMapBase_3154f0::RemoveElement: GUESS(low); the names the merged bscore/BSTMapBase_3154f0.h gives them
// BSTArray::FindIndex, BSTArray::RemoveRange: GUESS(low); the names the merged unmapped/support/Obj3134c0.h and Obj3156b0.h give them
// TESWorldSpace::RemovePersistentReference, g_persistentRefLock31df4d8, kPersistentRefMemoryContext, PersistentRefMap, PersistentRefMap::Entry, PersistentRefMap::Find: GUESS(low)
// Entry::key, Entry::value, Entry::next, PersistentRefMap::capacity, PersistentRefMap::sentinel, PersistentRefMap::entries, BSTArray::data, BSTArray::capacity: GUESS(low)
// TESForm::unk08, TESForm::unk18, TESObjectREFR::unk20, TESWorldSpace::unk000, TESWorldSpace::unk0F0, PersistentRefMap::unk00, PersistentRefMap::unk08, PersistentRefMap::unk10, PersistentRefMap::unk20, BSTArray::unk0C, BSTArray::unk14, NiPointer::ptr: GUESS(low)
// a_ref, a_key, a_hash, a_item, a_index, a_count, a_position, index, i, key, hash, entry, references, guard, memContext: GUESS(low)
// AutoMemContext, BSSpinLock, BSSpinLockGuard: from bscore/AutoMemContext.h and bscore/BSSpinLockGuard_199fa0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/bscore/BSSpinLockGuard_199fa0.h"

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class TESForm
{
public:
    enum InGameFormFlag : std::uint32_t
    {
        kTemporary = 1 << 14
    };

    static constexpr std::uint32_t kTemporaryBit = 14;

    bool IsTemporary() const { return (formFlags >> kTemporaryBit) & 1; }

    virtual ~TESForm();

    std::uint64_t unk08;
    // 10
    std::uint32_t formFlags;
    std::uint32_t formID;
    std::uint64_t unk18;
};

class TESBoundObject;

struct OBJ_REFR
{
    TESBoundObject* objectReference;
    // 08
    NiPoint3 angle;
    // 14
    NiPoint3 location;
};

class TESObjectREFR : public TESForm
{
public:
    // noexcept: the exception data of 0x310060 has no state for this call
    static bool Function30fe40(TESObjectREFR* a_ref) noexcept;  // callee at 0x30fe40

    std::uint8_t unk20[0x20];
    // 40
    OBJ_REFR data;
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "the placement data sits at 0x40");

template <class T>
class NiPointer
{
public:
    T* get() const { return ptr; }

private:
    T* ptr;
};

template <class T>
class BSTArray
{
public:
    ~BSTArray();  // callee at 0x2d0fb0

    // The index of the first element that holds a_item, or -1.
    std::uint32_t FindIndex(TESObjectREFR* const& a_item) const
    {
        std::uint32_t result = 0xFFFFFFFF;
        for (std::uint32_t i = 0; i < size && result == 0xFFFFFFFF; ++i) {
            if (data[i].get() == a_item) {
                result = i;
            }
        }
        return result;
    }
    void RemoveRange(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x3156b0

    // Takes the first element that holds a_item out, if there is one.
    void Remove(TESObjectREFR* const& a_item)
    {
        std::uint32_t index = FindIndex(a_item);
        if (index != 0xFFFFFFFF) {
            RemoveRange(index, 1);
        }
    }

    T* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    // 10
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(0x18 == sizeof(BSTArray<NiPointer<TESObjectREFR>>), "an array takes 0x18 bytes");

using ReferenceArray = BSTArray<NiPointer<TESObjectREFR>>;

void HashKeyce2570(std::uint32_t* a_hash, std::uint32_t a_key);  // callee at 0xce2570

// The persistent references of each grid cell, by the cell's key.
class PersistentRefMap
{
public:
    struct Entry
    {
        std::uint32_t key;
        // 08
        ReferenceArray* value;
        Entry* next;
    };
    static_assert(0x18 == sizeof(Entry), "an entry is a key, a value and a link");

    // The entry of a_key, or null.
    Entry* Find(std::uint32_t a_key) const
    {
        std::uint32_t hash;
        HashKeyce2570(&hash, a_key);
        if (!entries) {
            return nullptr;
        }
        Entry* entry = &entries[hash & (capacity - 1)];
        if (!entry->next) {
            return nullptr;
        }
        do {
            if (entry->key == a_key) {
                return entry;
            }
            entry = entry->next;
        } while (entry != sentinel);
        return nullptr;
    }

    bool RemoveElement(const std::uint32_t& a_key);  // callee at 0x3154f0

    std::uint64_t unk00;
    // 08
    std::uint32_t unk08;
    std::uint32_t capacity;
    std::uint32_t unk10;
    std::uint32_t unk14;
    // 18
    Entry* sentinel;
    std::uint64_t unk20;
    // 28
    Entry* entries;
};
static_assert(0x30 == sizeof(PersistentRefMap), "the map takes 0x30 bytes");

extern BSSpinLock g_persistentRefLock31df4d8;

class TESWorldSpace
{
public:
    enum : std::uint32_t
    {
        kPersistentRefMemoryContext = 0x6B
    };

    static std::uint32_t GridKey30e860(const NiPoint3& a_position);  // callee at 0x30e860

    void RemovePersistentReference(TESObjectREFR* a_ref);

    // The entry of the grid cell a_key in the fixed references, or null.
    PersistentRefMap::Entry* FindFixedPersistentRefs(std::uint32_t a_key) const
    {
        std::uint32_t hash;
        HashKeyce2570(&hash, a_key);
        if (!fixedPersistentRefMap.entries) {
            return nullptr;
        }
        PersistentRefMap::Entry* entry = &fixedPersistentRefMap.entries[hash & (fixedPersistentRefMap.capacity - 1)];
        if (!entry->next) {
            return nullptr;
        }
        do {
            if (entry->key == a_key) {
                return entry;
            }
            entry = entry->next;
        } while (entry != fixedPersistentRefMap.sentinel);
        return nullptr;
    }

    std::uint8_t unk000[0xA8];
    // A8
    PersistentRefMap fixedPersistentRefMap;
    // D8
    ReferenceArray mobilePersistentRefs;
};
static_assert(offsetof(TESWorldSpace, fixedPersistentRefMap) == 0xA8, "the fixed references sit at 0xA8");
static_assert(offsetof(TESWorldSpace, mobilePersistentRefs) == 0xD8, "the mobile references sit at 0xD8");
