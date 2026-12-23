// Source exposure: mixed (the pinned image listing; type names of the image and of CrashLogger's PDB, through unmapped/support/FixedString_1349f30.h, unmapped/support/StdAllocator.h and unmapped/support/FreeLessHeap_13e35f0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the string class is that of unmapped/support/FixedString_1349f30.h.
// 0x14465e0 ParsedText_14465e0::ParsedText_14465e0
// CI hash: 0x14465e0 ??0ParsedText_14465e0@@QEAA@PEBD_KAEBVBoundAllocator_14465e0@@@Z
// Adapted bodies: none.
// std::size_t: the standard library's own names
#include "ParsedText_14465e0.h"

// Copies a_count characters of a_text and does not parse them yet. The values will get their memory from a_allocator.
ParsedText_14465e0::ParsedText_14465e0(const char* a_text, std::size_t a_count, const BoundAllocator_14465e0& a_allocator) :
    text(a_text, a_count),
    parsed(false)
{
    root.SetAllocator(a_allocator);
}
