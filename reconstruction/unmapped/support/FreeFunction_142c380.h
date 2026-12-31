// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; names from unmapped/support/FreeFunction_142dbd0.h, FreeFunction_13f2020.h, FixedVector_1404890.h, GrowingText.h, Element1404af0.h, Element1404af0_1430750.h and unmapped/wrappers/JsonFieldExtractors1.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x13e8b80 (unmapped/support/FreeFunction_13e8b80.cpp).
// Adapted bodies: the function body, from unmapped/support/FreeFunction_13e8b80.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function142c380, Records142c380, AssignText142c380, a_reader, a_key, a_out, a_quietMissing, a_quietType, a_text, a_characters, a_length, items, item, result: GUESS(low)
// bnet::impl::FixedVector, reserve, emplace_back, GrowthAllocator: from unmapped/support/FixedVector_1404890.h and GrowthAllocator.h, labelled there
// GrowingText, clear, append, Element1404af0, text00, JsonFieldExtractors1JsonReader: from unmapped/support/GrowingText.h, Element1404af0.h and unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// Function142dbd0, TextList142dbd0, ConfigNode, ConfigText, begin, end, count: from unmapped/support/FreeFunction_142dbd0.h and FreeFunction_13f2020.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FreeFunction_142dbd0.h"
#include "Element1404af0.h"
#include "Element1404af0_1430750.h"
#include "../wrappers/JsonFieldExtractors1.h"

// The converted records: up to four in place, more in the vector.
using Records142c380 = bnet::impl::FixedVector<Element1404af0, 4, 1, 1, GrowthAllocator<Element1404af0>>;

// noinline: the game calls this member out of line at 0x1405e20; a merged unit under std/ compares that body,
// for an element of the same size.
extern template void std::vector<Element1404af0, GrowthAllocator<Element1404af0>>::reserve(std::size_t);  // compared: 0x1405e20

// Replaces the text of a record.
inline void AssignText142c380(GrowingText<64, 2>& a_text, const char* a_characters, std::size_t a_length)
{
    a_text.clear();
    a_text.append(a_characters, a_length);
}

// Reads a named array of strings into new text records.
bool Function142c380(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Records142c380* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x142c380
