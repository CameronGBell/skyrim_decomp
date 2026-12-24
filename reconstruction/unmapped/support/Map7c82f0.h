// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: written from the pinned image listing; the loop is that of the merged UIntMap3df830::Find (0x3df830), on the map type of BSTScatterTableBase_9bad10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Map7c82f0: GUESS(low) STANDIN; it stands for the BSTHashMap instantiation itself, because the merged template declares no lookup that copies a value out
// ShareInto, a_target, a_source, previous, incoming, Find, a_key, a_out: GUESS(low)
// BSTHashMap, BSTScatterTableBase and its entry: from the merged header bsscript/BSTScatterTableBase_9bad10.h, labelled there
// HashKeyce25f0: from the merged header bsinput/BSInputDevice_d6eeb0.h, labelled there; CommonLibSSE-NG calls it CRC32Calculator::SizeOf64
// BSTSmartPointer, CountedObject: from the merged header bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTSmartPointer.h"
#include "../../bsinput/BSInputDevice_d6eeb0.h"
#include "../../bsscript/BSTScatterTableBase_9bad10.h"

// Makes a_target share the object that a_source holds and gives up the one it held. BSTSmartPointer.h declares no
// counting assignment.
inline void ShareInto(BSTSmartPointer<CountedObject>& a_target, const BSTSmartPointer<CountedObject>& a_source)
{
    if (a_source.ptr != a_target.ptr) {
        CountedObject* previous = a_target.ptr;
        CountedObject* incoming = a_source.ptr;
        if (incoming != nullptr) {
            // the count is shared across threads
            _InterlockedIncrement(&incoming->refCount);
        }
        a_target.ptr = incoming;
        if (previous != nullptr && previous->DecRef() == 0) {
            delete previous;
        }
    }
}

// A map from an address to a shared object. Neither type is identified.
class Map7c82f0 : public BSTHashMap<const void*, BSTSmartPointer<CountedObject>>
{
public:
    // Looks up a_key; on a hit, shares the stored object with a_out and returns true.
    bool Find(const void* const& a_key, BSTSmartPointer<CountedObject>& a_out) const;  // compared: 0x7c82f0
};
static_assert(sizeof(Map7c82f0) == 0x30, "Map7c82f0 size");
static_assert(offsetof(Map7c82f0, table) == 0x8, "Map7c82f0::table offset");
