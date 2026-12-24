// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; through the included headers, community declarations, public symbol names, CrashLogger PDB function boundaries and sibling decompilation code).
// Code origin: written from the pinned image listing as a twin of 0x9b7790 (unmapped/support/Table9b7790): source copied, names and the shared value replaced; its lookup loop is adapted from 0x1fdad0 (unmapped/support/HashMap1fdad0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Table9cb510: GUESS(low) STANDIN; it stands for the BSTHashMap instantiation itself, because the merged template declares no lookup that copies a value out
// Ptr9cb510, Reset, ptr, a_new, old, Function9cb510, a_key, a_out: GUESS(low)
// Data9cb510: a name for RefObj_9cb000 from the merged header leaves/IntrusiveRefRelease.h, labelled there
// BSTHashMap, BSTScatterTableBase and its entry: from the merged header bsscript/BSTScatterTableBase_9bad10.h, labelled there
// HashKey: from the merged header bscore/ModelLoader_196d50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/ModelLoader_196d50.h"
#include "../../bsscript/BSTScatterTableBase_9bad10.h"
#include "../../leaves/IntrusiveRefRelease.h"

// The shared value: a count, and a member with its own destructor.
using Data9cb510 = IntrusiveRefRelease::RefObj_9cb000;
static_assert(sizeof(Data9cb510) == 0x38, "Data9cb510 size");

struct Ptr9cb510
{
    // Points at another object: shares the new one first, then lets go of the old one.
    void Reset(Data9cb510* a_new)
    {
        if (a_new != ptr) {
            Data9cb510* const old = ptr;
            if (a_new) {
                _InterlockedIncrement(&a_new->refCount);  // the count is shared across threads
            }
            ptr = a_new;
            // the count is shared across threads
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    Ptr9cb510& operator=(const Ptr9cb510& a_rhs)
    {
        Reset(a_rhs.ptr);
        return *this;
    }

    Data9cb510* ptr;  // 00
};

// A map from a number to a shared object of the type above.
class Table9cb510 : public BSTHashMap<std::uint32_t, Ptr9cb510>
{
public:
    // Looks a_key up and shares its value with a_out; returns whether the key was found.
    bool Function9cb510(const std::uint32_t& a_key, Ptr9cb510& a_out) const;  // compared: 0x9cb510
};
static_assert(sizeof(Table9cb510) == 0x30, "Table9cb510 size");
static_assert(offsetof(Table9cb510, table) == 0x8, "Table9cb510::table offset");
