// Source exposure: mixed (the pinned image listing; the included headers took names and function boundaries from CrashLogger's PDB).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x1449100 (unmapped/support/FreeFunction_1449100) and written from the pinned image listing.
// ReaderRecords139e130, heap, size, local, Capacity: GUESS(low)
// ConfigNode: GUESS(low) STANDIN; the node type that the merged Function139e5c0 takes, declared only
// Items13e9750, ReportFailedArray13e9750: from FreeFunction_13e9750.h, labelled there
// JsonReadArray_139e5c0, a_doc, a_items: GUESS(low); merged as Function139e5c0 in FreeFunction_139e5c0.h, whose vector type gives its memory back in another way than the image does here
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_13e9750.h"

struct ConfigNode;

// The converted records. Up to N of them fit in place before the list takes a heap block. That place follows the two members.
template <class Vector, std::size_t N = 1>
struct ReaderRecords139e130
{
    // Returns how many records fit without another block.
    std::size_t Capacity() const { return !heap.empty() ? heap.capacity() : N; }

    Vector                        heap;   // 00
    std::size_t                   size;   // 18
    typename Vector::value_type   local[N];  // 20
};

int JsonReadArray_139e5c0(const ConfigNode* a_doc, const char* a_key, Items13e9750<1>* a_items);  // callee at 0x139e5c0, declared only
