// Source exposure: mixed (community headers; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; compared functions from the pinned image).
// Code origin: original reconstruction from pinned image analysis and project declarations.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Function533d10, Text533d10: declared and labelled in the included merged FreeFunction_533d10.h
// Function52fe10, EventField, EventFields, Add, data, capacity, unk0C, count: GUESS(low)
// Append, RegisterEvent_5330a0, g_fields_32040b8, g_id_20b3a64: GUESS(low)
// g_text_18e5f80, g_text_18455ac, g_text_18e5f84, g_text_182d068: GUESS(low)
// g_text_18e5f90, g_text_181cae8, g_text_18e5f94, g_text_18e5fdc: GUESS(low)
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
#pragma once

#include <cstdint>
#include <cstddef>
#include <new>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArrayAppendBase.h"
#include "../../skyrim_shared/quest/BGSStoryEventManager_36dc90.h"
#include "FreeFunction_533d10.h"

namespace ResearchLayouts {
// The merged header only declares these two destructors. They are defined here, empty, because the functor that Append
// makes on its stack runs both of them.
inline IAllocatorFunctor::~IAllocatorFunctor() {}
// The functor owns nothing: it only points at the array.
template<class Allocator>
inline ArrayAllocatorFunctorLayout<Allocator>::~ArrayAllocatorFunctorLayout() {}
}

// One field of a story event: its type, a number made of two characters, and a copy of its name. The merged struct is
// named after its constructor, which is the callee at 0x533d10.
using EventField = Function533d10;
static_assert(sizeof(EventField) == 0x18, "event field size");
static_assert(offsetof(EventField, text) == 0x08, "event field text");

struct EventFields
{
    EventField* data;  // 00
    unsigned capacity;  // 08
    unsigned unk0C;  // 0C
    ResearchLayouts::BSTArrayAppendBase count;  // 10

    unsigned Append()
    {
        ResearchLayouts::ArrayAllocatorFunctorLayout<EventFields> functor;
        functor.allocator = this;
        return count.AppendIndex(functor, capacity, sizeof(EventField));
    }

    void Add(unsigned type, const char* name, const char* key)
    {
        const auto index = Append();
        if (index != ~0u) {
            // The merged constructor reads the two characters as signed.
            new (&data[index]) EventField(type, name, reinterpret_cast<const signed char*>(key));
        }
    }
};
static_assert(offsetof(EventFields, data) == 0, "storage");
static_assert(offsetof(EventFields, capacity) == 8, "capacity");
static_assert(offsetof(EventFields, count) == 0x10, "count");

extern EventFields g_fields_32040b8;
extern unsigned g_id_20b3a64;
extern const char g_text_18e5f80[], g_text_18455ac[], g_text_18e5f84[], g_text_182d068[];
extern const char g_text_18e5f90[], g_text_181cae8[], g_text_18e5f94[], g_text_18e5fdc[];
unsigned RegisterEvent_5330a0(BGSStoryEventManager*, const char*, const char*, EventFields*, bool);
void* Function52fe10(void*, const char*, const char*, bool);  // compared: 0x52fe10
