// Source exposure: mixed (pinned image listing; through merged unmapped/support/FreeFunction_e60d00.h, thirdparty/scaleform/GString_e56050.h and the headers they include, what their label lines record)
// Code origin: stream writer from the pinned image listing, using the string table of merged FreeFunction_e60d00
// SPDX-License-Identifier: CC0-1.0
// Functione60440, Records_e60440, Collection, Functione626f0, Functione601b0, unk00, name, items, count, unk28, names: GUESS(low)
// a_stream, a_name, a_node, a_version, source, stream, version, i, it, text, TextRecord, a_text: GUESS(low)
// Records_e60d00, Table, NameIterator, Begin, Done, Advance, Get, Size, Details, details, key, kind, id, start, end, TextHeader, Characters: from unmapped/support/FreeFunction_e60d00.h, labelled there
// GString: from thirdparty/scaleform/GString_e56050.h, labelled there
// Node_e601b0: GUESS(low); the class name main uses for these nodes, only forward-declared here
// Stream_e620d0, WriteValue_e620d0, Functioncfeb40: from the headers of unmapped/support/FreeFunction_e60d00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e60d00.h"
#include "thirdparty/scaleform/GString_e56050.h"

struct Node_e601b0;

namespace Records_e60440
{
// A named list of nodes with a table of strings.
struct Collection
{
    unsigned char          unk00[0x10];  // 00
    GString                name;         // 10
    const Node_e601b0* const* items;     // 18
    std::size_t            count;        // 20
    std::uint64_t          unk28;        // 28
    Records_e60d00::Table  names;        // 30
};
static_assert(offsetof(Collection, names) == 0x30, "Records_e60440::Collection::names offset");

// The record that the text of a string table entry points to. The two lowest bits of the number name the heap.
inline const Records_e60d00::TextHeader* TextRecord(std::uintptr_t a_text)
{
    return reinterpret_cast<const Records_e60d00::TextHeader*>(a_text & ~std::uintptr_t(3));
}
}

// main declares 0xe626f0 as GStream::WriteText(const GString&), and 0xe601b0 with a stream type of its own. Both are
// free functions here, taking the Stream_e620d0 that this writer receives.
void Functione626f0(Stream_e620d0* a_stream, const GString& a_name);                                // callee at 0xe626f0
void Functione601b0(const Node_e601b0* a_node, Stream_e620d0* a_stream, unsigned int a_version);  // callee at 0xe601b0
void Functione60440(const Records_e60440::Collection* source, Stream_e620d0* stream, unsigned int version);      // compared: 0xe60440
