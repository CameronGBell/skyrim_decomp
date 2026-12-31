// Source exposure: mixed (pinned image listing, community declarations, CrashLogger and sibling symbol names via hkArrayResize.h; sibling decompilation code through HavokArrayCopy.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1110b30 NestedArray::NestedEntry::NestedEntry
// Adapted bodies: none.
#include "NestedArray_1110b30.h"

// Copies an entry with arrays of its own.
NestedArray::NestedEntry::NestedEntry(const NestedEntry& a_rhs) :
    fields(nullptr),
    indices(nullptr)
{
    unknown00 = a_rhs.unknown00;
    hkArrayResize::Assign(fields, a_rhs.fields);
    HavokArrayCopy::Copy(indices, a_rhs.indices);
    unknown28 = a_rhs.unknown28;
    unknown2C = a_rhs.unknown2C;
    unknown30 = a_rhs.unknown30;
    unknown31 = a_rhs.unknown31;
    unknown32 = a_rhs.unknown32;
}
