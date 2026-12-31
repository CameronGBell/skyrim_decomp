// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; declarations from the included Owner13ced80_13ced80.h and ServiceRequest.h and HookedText_1268750.h and StdAllocator13d09b0.h and JsonFieldExtractors1.h).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from this project's reconstruction of 0x13e8b80 (unmapped/support/FreeFunction_13e8b80.h, FreeFunction_13e8b80.cpp).
// SPDX-License-Identifier: CC0-1.0
// Function13ce1a0, HeapStore13ce1a0, OneInPlace13ce1a0, Items13ce1a0, Records13ce1a0, Convert13ce1a0, InHeap, element, heap, size, local, capacity, Append_13d0740: GUESS(low)
// a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType, a_records, a_item, a_state, a_message: GUESS(low)
// Element13ced80, HookAllocator1268750, JsonFieldExtractors1, JsonFieldExtractors1JsonErrorBuf, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonReader, ServiceRequest, StdAllocator13d09b0, begin, end, gLogChannel_20d5040, text: GUESS(low) STANDIN; declared in the included HookedText_1268750.h, JsonFieldExtractors1.h, Owner13ced80_13ced80.h, ServiceRequest.h and StdAllocator13d09b0.h
// Back_13d06f0, ConfigNode, Function139e5c0, a_path, a_root, clear: GUESS(low)
// JsonFormatErr_13a06d0, LogConsole_12d7c70, LogSink_12d7cb0, reserve: GUESS(low) STANDIN; declared in the included JsonFieldExtractors1.h
// items, item: GUESS(low)
// T, Alloc: GUESS(low); the parameters of the list templates
// LogConsoleEn_128c380, LogFilter_128c360, LogSinkEn_128c1a0, LogVerbosity_128c340, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780, code, doc, errBuf, errState, name: GUESS(low) STANDIN; declared in the included unmapped/wrappers/JsonFieldExtractors1.h
// result: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include "Owner13ced80_13ced80.h"
#include "ServiceRequest.h"
#include "../buffers/HookedText_1268750.h"
#include "../../std/StdAllocator13d09b0.h"
#include "../wrappers/JsonFieldExtractors1.h"

struct ConfigNode;  // a tree node

// The heap block of a list; it holds the elements once there are more than fit in place.
template <class T, class Alloc>
struct HeapStore13ce1a0
{
    std::vector<T, Alloc> heap;  // 00
};

// A list with room for one element in place; more elements go into the heap block.
template <class T, class Alloc>
struct OneInPlace13ce1a0 : HeapStore13ce1a0<T, Alloc>
{
    // Forgets the elements; the heap block gives its memory back afterwards.
    ~OneInPlace13ce1a0() { clear(); }

    // Tells whether the elements are in the heap block rather than in place.
    bool InHeap() const { return !this->heap.empty(); }

    // Forgets the elements: the heap block is emptied, or the elements in place are destroyed.
    void clear()
    {
        if (InHeap()) {
            this->heap.clear();
        } else {
            for (T* element = local; element != local + size; ++element) {
                element->~T();
            }
        }
        size = 0;
    }

    // Gives the first element.
    T* begin() { return InHeap() ? this->heap.data() : local; }

    // Gives the place behind the last element.
    T* end() { return InHeap() ? this->heap.data() + size : local + size; }

    // Returns how many elements fit without another block.
    std::size_t capacity() const { return InHeap() ? this->heap.capacity() : 1; }

    std::size_t size = 0;  // 18
    T           local[1];  // 20, the element in place
};

// The items of a JSON array; the heap block gives its memory back through the program's memory hooks.
using Items13ce1a0 = OneInPlace13ce1a0<std::uint64_t, HookAllocator1268750<std::uint64_t>>;

// The converted records.
using Records13ce1a0 = OneInPlace13ce1a0<Element13ced80, StdAllocator13d09b0<Element13ced80>>;
static_assert(offsetof(Records13ce1a0, size) == 0x18, "Records13ce1a0 size");
static_assert(offsetof(Records13ce1a0, local) == 0x20, "Records13ce1a0 local");

// Collects the children of the list node at a path into a_out. Returns 0 on success, else an error code. A merged header
// declares it with its own list type and reaches a declaration of the error formatter that cannot stand beside the
// JSON reader types, so this unit declares it with its own list type.
int Function139e5c0(const ConfigNode* a_root, const char* a_path, Items13ce1a0& a_out);  // callee at 0x139e5c0

// Converts one array item into a record and reports a failure in the state.
using Convert13ce1a0 = void (*)(std::uint64_t a_item, Element13ced80* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Adds an empty record at the end.
void Append_13d0740(Records13ce1a0* a_records);  // callee at 0x13d0740, declared only

// Gives the last record. A merged header has this function as a member of a stand-in array with an element class of its own.
Element13ced80* Back_13d06f0(Records13ce1a0* a_records);  // callee at 0x13d06f0, declared only

// Reads a named array and converts each item into a new record.
bool Function13ce1a0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ce1a0 a_convert, Records13ce1a0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13ce1a0
