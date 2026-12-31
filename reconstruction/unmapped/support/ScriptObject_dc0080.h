// Source exposure: mixed (the pinned image listing; unmapped/support/ScriptObject_d16710.h, labelled there).
// Code origin: adapted from the merged twin 0xd16710 (unmapped/support/ScriptObject_d16710) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScriptBase_dc0080, ScriptSink_dc0080, ScriptObject_dc0080, ScriptObjectOwner_dc0080, unk00, sink, Slot00, first, unk80, unk88, function, unkA8, DeleteObject, a_object, a_block: GUESS(low) STANDIN
// NodeReference_d16710, FunctionReferenced15850, g_globalHeap, Free: from unmapped/support/ScriptObject_d16710.h, labelled there
// Adapted bodies: the compared body is adapted from the merged twin 0xd16710 (unmapped/support/ScriptObject_d16710).
#pragma once

#include <cstdint>

#include "ScriptObject_d16710.h"

// The first part of the object, which destroys itself.
struct ScriptBase_dc0080
{
    ~ScriptBase_dc0080();  // callee at 0xd163b0, declared only
    std::uint64_t unk00[14];  // 00
};

// A member with a virtual table of its own and nothing to release.
struct ScriptSink_dc0080
{
    // Has nothing to release.
    ~ScriptSink_dc0080() {}
    virtual void Slot00();  // 00, declared only
};

struct ScriptObject_dc0080 : public ScriptBase_dc0080
{
    // Gives the block back to the heap it came from.
    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    ScriptSink_dc0080       sink;      // 70
    NodeReference_d16710    first;     // 78
    std::uint64_t           unk80;     // 80
    std::uint64_t           unk88;     // 88
    FunctionReferenced15850 function;  // 90
    std::uint64_t           unkA8;     // A8
};
static_assert(sizeof(ScriptObject_dc0080) == 0xB0, "ScriptObject_dc0080 size");

// Whatever keeps these objects.
struct ScriptObjectOwner_dc0080
{
    // Not compared: the delete in it brings in the scalar deleting destructor of the object.
    static void DeleteObject(ScriptObject_dc0080* a_object);
};
