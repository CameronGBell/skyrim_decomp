// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: written from the pinned image listing; the error reporting is adapted from this project's own reconstruction of 0x13e8e70 (unmapped/support/FreeFunction_13e8e70), which was not merged when this was written.
// Adapted bodies: the error reporting, from unmapped/support/FreeFunction_13e8e70.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13e9ed0, Records13e9ed0, Items13e9ed0, HookAllocator13e9ed0, Convert13e9ed0, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record13e9ed0: GUESS(low) STANDIN; layout from the constructor that fills it
// unk00, unk08, unk10, unk18, unk20, unk28, text30, text70, unkB8, textC0: GUESS(low)
// JsonReadArray_13f1f30, Reallocate_14030c0, Construct_13f8f40, Grow_13f4ec0, LengthError_1274200: GUESS(low)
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
struct Record13e9ed0
{
    std::uint64_t          unk00;   // 00
    std::uint64_t          unk08;   // 08
    std::uint64_t          unk10;   // 10
    std::uint64_t          unk18;   // 18
    std::uint64_t          unk20;   // 20
    std::uint64_t          unk28;   // 28
    InlineText<char, 0x20> text30;  // 30
    InlineText<char, 0x28> text70;  // 70
    std::uint64_t          unkB8;   // B8
    InlineText<char, 0x28> textC0;  // C0
};
static_assert(offsetof(Record13e9ed0, text30) == 0x30, "text30 offset");
static_assert(offsetof(Record13e9ed0, text70) == 0x70, "text70 offset");
static_assert(offsetof(Record13e9ed0, textC0) == 0xC0, "textC0 offset");
static_assert(sizeof(Record13e9ed0) == 0x108, "Record13e9ed0 size");

struct Records13e9ed0;

[[noreturn]] void LengthError_1274200();
void Reallocate_14030c0(Records13e9ed0* a_records, std::size_t a_count);
void Construct_13f8f40(Records13e9ed0* a_records, Record13e9ed0* a_record);
void Grow_13f4ec0(Records13e9ed0* a_records, Record13e9ed0* a_where);

// The converted records.
struct Records13e9ed0
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13e9ed0);

    // Makes room for a_count records.
    void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1274200();
            }
            Reallocate_14030c0(this, a_count);
        }
    }

    // Adds an empty record at the end.
    void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            Construct_13f8f40(this, heap.end);
            ++heap.end;
        } else {
            Grow_13f4ec0(this, heap.end);
        }
    }

    Record13e9ed0* Back() { return heap.end - 1; }

    HeapBlock<Record13e9ed0> heap;  // 00
};

using Convert13e9ed0 = void (*)(std::uint64_t a_item, Record13e9ed0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Gives memory back through the global hooks when both are set.
template <class T>
struct HookAllocator13e9ed0 : std::allocator<T>
{
    template <class U>
    struct rebind
    {
        using other = HookAllocator13e9ed0<U>;
    };

    HookAllocator13e9ed0() = default;

    template <class U>
    HookAllocator13e9ed0(const HookAllocator13e9ed0<U>&)
    {}

    void deallocate(T* a_memory, std::size_t)
    {
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_memory);
        }
    }
};

// The items of a JSON array.
struct Items13e9ed0 : std::vector<std::uint64_t, HookAllocator13e9ed0<std::uint64_t>>
{
};

int JsonReadArray_13f1f30(void* a_doc, const char* a_key, Items13e9ed0* a_items);

bool Function13e9ed0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e9ed0 a_convert, Records13e9ed0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13e9ed0
