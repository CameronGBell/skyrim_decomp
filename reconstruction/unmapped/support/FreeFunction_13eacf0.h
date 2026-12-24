// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the error reporting is adapted from this project's own reconstruction of 0x13e8e70 (unmapped/support/FreeFunction_13e8e70), which was not merged when this was written.
// Adapted bodies: the error reporting, from unmapped/support/FreeFunction_13e8e70.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13eacf0, Records13eacf0, Items13eacf0, HookAllocator13eacf0, Convert13eacf0, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record13eacf0: GUESS(low) STANDIN; layout from the constructor that fills it
// unk00, unk08, unk10, text18, unk58, text60, unkA8, unkB0, unkB8, textC0, unk100, text108, unk150: GUESS(low)
// JsonReadArray_13f1f30, Reallocate_14035c0, Construct_13f9120, Grow_13f5940, LengthError_1404260: GUESS(low)
// JsonFieldExtractors1 types, log functions and texts, HeapBlock, InlineText, gGlobalAllocFn, gGlobalFreeFn: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "FreeFunction_14261c0.h"
#include "ServiceRequest.h"
#include "../wrappers/JsonFieldExtractors1.h"

// The record one array item is converted to.
struct Record13eacf0
{
    std::uint64_t          unk00;    // 000
    std::uint64_t          unk08;    // 008
    std::uint64_t          unk10;    // 010
    InlineText<char, 0x20> text18;   // 018
    std::uint64_t          unk58;    // 058
    InlineText<char, 0x28> text60;   // 060
    std::uint64_t          unkA8;    // 0A8
    std::uint64_t          unkB0;    // 0B0
    std::uint64_t          unkB8;    // 0B8
    InlineText<char, 0x20> textC0;   // 0C0
    std::uint64_t          unk100;   // 100
    InlineText<char, 0x28> text108;  // 108
    std::uint64_t          unk150;   // 150
};
static_assert(offsetof(Record13eacf0, text18) == 0x18, "text18 offset");
static_assert(offsetof(Record13eacf0, text60) == 0x60, "text60 offset");
static_assert(offsetof(Record13eacf0, textC0) == 0xC0, "textC0 offset");
static_assert(offsetof(Record13eacf0, text108) == 0x108, "text108 offset");
static_assert(sizeof(Record13eacf0) == 0x158, "Record13eacf0 size");

struct Records13eacf0;

[[noreturn]] void LengthError_1404260();
void Reallocate_14035c0(Records13eacf0* a_records, std::size_t a_count);
void Construct_13f9120(Records13eacf0* a_records, Record13eacf0* a_record);
void Grow_13f5940(Records13eacf0* a_records, Record13eacf0* a_where);

// The converted records.
struct Records13eacf0
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13eacf0);

    // Makes room for a_count records.
    void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1404260();
            }
            Reallocate_14035c0(this, a_count);
        }
    }

    // Adds an empty record at the end.
    void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            Construct_13f9120(this, heap.end);
            ++heap.end;
        } else {
            Grow_13f5940(this, heap.end);
        }
    }

    Record13eacf0* Back() { return heap.end - 1; }

    HeapBlock<Record13eacf0> heap;  // 00
};

using Convert13eacf0 = void (*)(std::uint64_t a_item, Record13eacf0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Gives memory back through the global hooks when both are set.
template <class T>
struct HookAllocator13eacf0 : std::allocator<T>
{
    template <class U>
    struct rebind
    {
        using other = HookAllocator13eacf0<U>;
    };

    HookAllocator13eacf0() = default;

    template <class U>
    HookAllocator13eacf0(const HookAllocator13eacf0<U>&)
    {}

    void deallocate(T* a_memory, std::size_t)
    {
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_memory);
        }
    }
};

// The items of a JSON array.
struct Items13eacf0 : std::vector<std::uint64_t, HookAllocator13eacf0<std::uint64_t>>
{
};

int JsonReadArray_13f1f30(void* a_doc, const char* a_key, Items13eacf0* a_items);

bool Function13eacf0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13eacf0 a_convert, Records13eacf0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13eacf0
