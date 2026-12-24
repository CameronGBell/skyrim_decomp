// Source exposure: mixed (community declarations; names from the 2013 linker map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTHashMapBase, BSTHashMapBase::GetAt, BSTScatterTableDefaultHashPolicy::Hash, BSSpeedSampleData: SYMBOLS(tesv-2013-map)
// CRC32Calculator, BSTScatterTableDefaultHashPolicy, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount: declared and labelled in the included merged headers
// BSTHashMapBase, BSSpeedSampleData: STANDIN GUESS(low); fewer template parameters and members than the engine's types
// AcquireReference, ReleaseReference, AssignPointer, IsEqual, refCount, table, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bsscript/BSTScatterTableBase_9bb380.h"
#include "../../gamebryo/nimain/BSFlattenedBoneTree_ef4a40.h"
#include "../../skyrim_shared/actors/HasRagdollFunctor_555f30.h"

// Takes one more reference to an object that keeps its own count; accepts null. The merged
// BSTSmartPointerIntrusiveRefCount, whose work this is, has no members.
template <class T>
void AcquireReference(T* a_object)
{
    if (a_object) {
        _InterlockedIncrement(&a_object->refCount);  // interlocked: threads share the object
    }
}

// Gives one reference back and deletes the object with the last one; accepts null.
template <class T>
void ReleaseReference(T* a_object);

// Makes one smart pointer share another's object. The new reference is taken before the old one is let go.
template <class T>
void AssignPointer(BSTSmartPointer<T>& a_target, const BSTSmartPointer<T>& a_source)
{
    T* const incoming = a_source.pPtr;
    if (incoming != a_target.pPtr) {
        T* const old = a_target.pPtr;
        AcquireReference(incoming);
        a_target.pPtr = incoming;
        ReleaseReference(old);
    }
}

// The merged hash policy is empty; each kind of key gets its functions here or in the header of its map.
// Equal strings share one pooled buffer, so the buffer's address stands for the string.
template <>
struct BSTScatterTableDefaultHashPolicy<BSFixedString>
{
    static std::uint32_t Hash(const BSFixedString& a_key)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_key.value));
        return hash;
    }

    static bool IsEqual(const BSFixedString& a_lhs, const BSFixedString& a_rhs) { return a_lhs.value == a_rhs.value; }
};

template <class Key, class Value>
class BSTHashMapBase
{
public:
    bool GetAt(const Key& a_key, Value& a_value) const;

private:
    std::uint64_t unk00;                    // 00
    BSTScatterTableBase<Key, Value> table;  // 08
};

// Copies the value stored under the key; returns whether there is one. Colliding entries are chained
// inside the entry array, and the chain ends at the sentinel.
template <class Key, class Value>
bool BSTHashMapBase<Key, Value>::GetAt(const Key& a_key, Value& a_value) const
{
    using HashPolicy = BSTScatterTableDefaultHashPolicy<Key>;

    const std::uint32_t index = HashPolicy::Hash(a_key) & (table.capacity - 1);
    bool found = false;
    if (table.entries) {
        const auto* entry = &table.entries[index];
        // A free entry has no successor.
        if (entry->next) {
            do {
                if (HashPolicy::IsEqual(entry->key, a_key)) {
                    AssignPointer(a_value, entry->value);
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return found;
}

class BSSpeedSampleData
{
public:
    // volatile: changed by several threads through the interlocked increment above
    volatile long refCount;  // 00
};

static_assert(sizeof(BSTScatterTableBase<BSFixedString, BSTSmartPointer<BSSpeedSampleData>>::Entry) == 0x18, "entry size");
static_assert(sizeof(BSTHashMapBase<BSFixedString, BSTSmartPointer<BSSpeedSampleData>>) == 0x30, "map size");

template <>
void ReleaseReference(BSSpeedSampleData* a_object);  // callee at 0xbde200
