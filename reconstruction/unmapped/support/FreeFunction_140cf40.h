// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/FreeFunction_13e9750.h, unmapped/support/ReaderRecords139e130.h, unmapped/wrappers/JsonFieldExtractors1.h, std/StdVector1412cc0.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x1449100 (unmapped/support/FreeFunction_1449100) and written from the pinned image listing.
// Function140cf40, Records140cf40, Convert140cf40, a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType, a_item, a_state, a_message, items, item, result: GUESS(low)
// Append_1412570, a_records: GUESS(low); merged as InlineVector127af60<Element1412570, 1>::AddNew (buffers/Element1405470), for another element type
// Back_1412270: GUESS(low); merged as Obj1412270::Function1412270, for another element type
// StdVector1412cc0: from std/StdVector1412cc0.h, labelled there; the element type under which the vector's reserve is merged
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, doc, errState, errBuf, code: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// ReaderRecords139e130, heap, size, Capacity, ConfigNode, JsonReadArray_139e5c0: from unmapped/support/ReaderRecords139e130.h, labelled there
// Items13e9750, ReportFailedArray13e9750: from FreeFunction_13e9750.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../std/StdVector1412cc0.h"
#include "FreeFunction_13e9750.h"
#include "ReaderRecords139e130.h"
#include "../wrappers/JsonFieldExtractors1.h"

// noinline: the game has this member of the standard library out of line at 0x1412cc0, compiled in std/StdVector1412cc0.cpp, and Function140cf40 calls it there.
extern template void std::vector<StdVector1412cc0>::reserve(std::size_t);

using Records140cf40 = ReaderRecords139e130<std::vector<StdVector1412cc0>>;
static_assert(offsetof(Records140cf40, size) == 0x18, "Records140cf40::size offset");
using Convert140cf40 = void (*)(std::uint64_t a_item, StdVector1412cc0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

void Append_1412570(Records140cf40* a_records);  // callee at 0x1412570, declared only
StdVector1412cc0* Back_1412270(Records140cf40* a_records);  // callee at 0x1412270, declared only

bool Function140cf40(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert140cf40 a_convert, Records140cf40* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x140cf40
