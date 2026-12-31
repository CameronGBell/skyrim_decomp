// Source exposure: mixed (the pinned image listing; through the included headers, what those name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReplacementCache_c6b8f0, ObjectReplacer_c6b8f0, Get, Replace, Slot00, Slot01, Slot02, a_object, replacer, indices, replacements, kNotFound: GUESS(low) STANDIN; the owner and the class with the slot are not known
// DataObject_c6d670: from TagfileWriter_c6d670.h; PairMapc6bf10: from PairMapc6bf10.h; hkArray, GetMemoryRouter, g_containerHeapAllocator, g_containerTempAllocator: from hkpCdBody_b3fce0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpCdBody_b3fce0.h"
#include "bshavok/TagfileWriter_c6d670.h"
#include "unmapped/support/PairMapc6bf10.h"

// Decides which object is written in the place of another one. Only the slot that is called is known.
class ObjectReplacer_c6b8f0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual DataObject_c6d670 Replace(const DataObject_c6d670& a_object);  // 03
};

// Remembers the replacements that were made. guess: the merged TagfileWriter_c6d670 has the same three members from 0x88 on.
class ReplacementCache_c6b8f0
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The object that stands for the given one: a remembered replacement, a new one, or the given one itself.
    DataObject_c6d670 Get(const DataObject_c6d670& a_object);  // compared: 0xc6b8f0

    ObjectReplacer_c6b8f0*      replacer;      // 00
    PairMapc6bf10               indices;       // 08
    hkArray<DataObject_c6d670*> replacements;  // 18
};
static_assert(offsetof(ReplacementCache_c6b8f0, indices) == 0x08, "ReplacementCache_c6b8f0::indices offset");
static_assert(offsetof(ReplacementCache_c6b8f0, replacements) == 0x18, "ReplacementCache_c6b8f0::replacements offset");
