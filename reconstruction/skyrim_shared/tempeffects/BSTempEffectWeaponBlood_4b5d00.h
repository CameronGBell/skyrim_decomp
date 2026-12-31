// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectWeaponBlood, BSTempEffectWeaponBlood::ClearEffectForWeapon, a_weapon3D, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator, CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BloodyWeapons20b2f60, BloodyWeapons20b2f60::Lookup, BloodyWeapons20b2f60::RemoveAt, BloodyWeapons20b2f60::Entry, key, held, nextEntry, unk00, unk08, capacity, freeCount, freeCursor, sentinel, unk20, entries: GUESS(low)
// BSTempEffectManager, BSTempEffectManager::RemoveEffect, g_tempEffectManager, g_bloodyWeapons20b2f60, effect: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiRefObject.h:49 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:31 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140670000_f_f4_mbsfixedstring.cpp:599 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2278 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:42 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

// An intrusively reference-counted engine object.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // intrinsic: atomic reference-count increment shared between threads
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }

    void DecRefCount()
    {
        // intrinsic: atomic reference-count release shared between threads
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) == 0) {
            DeleteThis();
        }
    }

    // volatile: the reference count is changed by the interlocked operations above
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};

class NiAVObject : public NiRefObject
{
};

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    NiPointer() : object(nullptr) {}

    ~NiPointer()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    NiPointer& operator=(const NiPointer& a_other)
    {
        if (object != a_other.object) {
            T* const added = a_other.object;
            if (added) {
                added->IncRefCount();
            }
            T* const old = object;
            object = added;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return object; }

    T* object;  // 00
};

class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_hash, std::uint64_t a_data);
};

// The blood effects on a weapon: a hash table keyed by the weapon node's address; an entry is in
// use while it has a next entry, and the last entry of a chain points at the sentinel.
class BloodyWeapons20b2f60
{
public:
    struct Entry
    {
        NiAVObject*            key;   // 00
        NiPointer<NiRefObject> held;  // 08
        Entry*                 nextEntry;  // 10
    };
    static_assert(sizeof(Entry) == 0x18, "BloodyWeapons20b2f60::Entry size");

    // Finds the effect of a weapon in the table.
    bool Lookup(NiAVObject* a_key, NiPointer<NiRefObject>& a_value) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key));
        if (entries) {
            Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->nextEntry) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->held;
                        return true;
                    }
                    entry = entry->nextEntry;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    // Takes a weapon out of the table; 0x4b6800.
    bool RemoveAt(NiAVObject* const& a_key);

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeCursor; // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(offsetof(BloodyWeapons20b2f60, capacity) == 0xC, "capacity offset");
static_assert(offsetof(BloodyWeapons20b2f60, sentinel) == 0x18, "sentinel offset");
static_assert(offsetof(BloodyWeapons20b2f60, entries) == 0x28, "entries offset");

class BSTempEffectManager
{
public:
    void RemoveEffect(NiRefObject* a_effect);  // 0x784b20
};

extern BSTempEffectManager* g_tempEffectManager;
extern BloodyWeapons20b2f60 g_bloodyWeapons20b2f60;

class BSTempEffectWeaponBlood
{
public:
    // Looks the weapon up in the bloody-weapon table and removes its blood effect from the manager.
    static void ClearEffectForWeapon(NiAVObject* a_weapon3D);  // compared: 0x4b5d00
};
