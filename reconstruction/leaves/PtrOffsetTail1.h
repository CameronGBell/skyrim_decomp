// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image, community boundary metadata and existing project declarations).
// Code origin: original reconstruction. Parameter roles inferred from the corresponding target routines.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// PtrOffsetTail1, IndexState, IndexKey, IndexOwner, QueueOwner, TextOwner, CleanupOwner, SolverOwner, Target_114fe60, Target_1150030, Op5709b0, Op618180, Op6bada0, Op10a18a0, Op1152830, Op1153d10: GUESS(low) STANDIN; partial layouts, inferred types and placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include "../unmapped/support/FreeFunction_576bc0.h"
#include "../unmapped/support/TextList61f980_61f980.h"
#include "../unmapped/support/Objeb1100.h"
#include "../bshavok/hkSolverAllocator_10e0b90.h"

namespace Tail1 {
// Partial view of the lookup state shared by the three operations at offset 0x460.
struct IndexState {
    void* buckets;
};
struct IndexKey {
    const void* data;
    std::uint64_t tag;
};
struct IndexOwner {
    std::uint8_t unknown[0x460];
    IndexState index;
};
static_assert(offsetof(IndexOwner, index) == 0x460, "index offset");

// The queue and text list follow the parameter types at 0x576bc0 and 0x61fa90.
struct QueueOwner {
    std::uint8_t unknown[0x160];
    Queue_576bc0 queue;
};
struct TextOwner {
    std::uint8_t unknown[0x300];
    TextList61f980 list;
};
struct CleanupOwner {
    std::uint8_t unknown[0x58];
    Objeb1100 resource;
};
struct SolverOwner {
    std::uint8_t unknown[0xE0];
    hkSolverAllocator allocator;
};

void Target_114fe60(IndexState*, const IndexKey*);
void* Target_1150030(IndexState*, const IndexKey*);
}

struct PtrOffsetTail1 {
    static void Op5709b0(Tail1::QueueOwner* owner);
    static void Op618180(Tail1::TextOwner* owner, const char* format, va_list args);
    static void Op6bada0(Tail1::CleanupOwner* owner);
    static bool Op10a18a0(const Tail1::SolverOwner* owner, std::int32_t size);
    static void Op1152830(Tail1::IndexOwner* owner, const Tail1::IndexKey* key);
    static void* Op1153d10(Tail1::IndexOwner* owner, const Tail1::IndexKey* key);
};
