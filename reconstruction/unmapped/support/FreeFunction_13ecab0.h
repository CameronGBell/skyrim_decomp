// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13ecab0, HookAllocator13ecab0, InlineText13ecab0, OptionalValue13ecab0, ConvertText13ecab0: GUESS(low) STANDIN; original names are unknown
// JsonFieldExtractors1JsonReader, FixedBuffer13a06d0, gGlobalAllocFn, gGlobalFreeFn: declared and labelled in the included headers
// JsonReader13ecab0, ReadNewText13ecab0, Text_1b0fd70, Text_1b0fd80: GUESS(low); named by role
// kFieldLookupError: GUESS(low); the name is that of the same value in the merged JsonFieldExtractors1.cpp
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <vector>

#include "../wrappers/JsonFieldExtractors1.h"
#include "FixedBuffer13a06d0.h"
#include "FreeFunction_14261c0.h"

// Gives heap blocks back through the game's release hook. Only that half is declared, since nothing here grows a block.
template <class T>
struct HookAllocator13ecab0
{
    using value_type = T;

    HookAllocator13ecab0() = default;
    template <class U>
    HookAllocator13ecab0(const HookAllocator13ecab0<U>&)
    {
    }

    void deallocate(T* a_memory, std::size_t)
    {
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_memory);
        }
    }
};

template <class T, class U>
bool operator==(const HookAllocator13ecab0<T>&, const HookAllocator13ecab0<U>&)
{
    return true;
}

template <class T, class U>
bool operator!=(const HookAllocator13ecab0<T>&, const HookAllocator13ecab0<U>&)
{
    return false;
}

// Text with room for 31 characters in place; longer text moves to a heap block.
struct InlineText13ecab0
{
    InlineText13ecab0() : length(0)
    {
        inlineText[0] = 0;
        heap.clear();
    }

    const char* CStr() const { return heap.capacity() > 0 ? heap.data() : inlineText; }

    std::vector<char, HookAllocator13ecab0<char>> heap;              // 00
    std::size_t                                   length;            // 18
    char                                          inlineText[0x20];  // 20
};
static_assert(offsetof(InlineText13ecab0, length) == 0x18, "InlineText13ecab0::length");
static_assert(sizeof(InlineText13ecab0) == 0x40, "InlineText13ecab0 size");

// A converted value, or nothing when the text named no known value.
struct OptionalValue13ecab0
{
    OptionalValue13ecab0(OptionalValue13ecab0&& a_other) : hasValue(a_other.hasValue)
    {
        if (hasValue) {
            new (storage) std::uint64_t(a_other.Value());
            a_other.hasValue = false;
        }
    }
    ~OptionalValue13ecab0()
    {
        if (hasValue) {
            hasValue = false;
        }
    }

    std::uint64_t& Value() { return *reinterpret_cast<std::uint64_t*>(storage); }

    alignas(std::uint64_t) unsigned char storage[sizeof(std::uint64_t)];  // 00
    bool                                 hasValue;                        // 08
};
static_assert(offsetof(OptionalValue13ecab0, hasValue) == 0x08, "OptionalValue13ecab0::hasValue");

using ConvertText13ecab0 = OptionalValue13ecab0 (*)(const char* a_text);

// A reader made from its parts; the merged class has no constructor.
struct JsonReader13ecab0 : JsonFieldExtractors1JsonReader
{
    JsonReader13ecab0(const char* a_name, void* a_document, JsonFieldExtractors1JsonErrorState* a_errorState, JsonFieldExtractors1JsonErrorBuf* a_errorText)
        : JsonFieldExtractors1JsonReader{ a_name, a_document, a_errorState, a_errorText }
    {
    }
};

// Makes a_out a new, empty text and reads into it. a_out must not own a heap block yet. A missing key is always an error here.
inline bool ReadNewText13ecab0(JsonReader13ecab0&& a_reader, const char* a_key, InlineText13ecab0* a_out, bool a_quietError)
{
    new (a_out) InlineText13ecab0;
    return JsonFieldExtractors1::Wrap13ee180(&a_reader, a_key, a_out, a_quietError, false);
}

// The error code for a text that names no known value. The merged JsonFieldExtractors1.cpp reports a failed lookup with it.
constexpr std::uint64_t kFieldLookupError = 0x1000000010002;

extern const char Text_1b0fd70[];
extern const char Text_1b0fd80[];

bool Function13ecab0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, ConvertText13ecab0 a_convert, std::uint64_t* a_out, bool a_quietError);  // compared: 0x13ecab0
