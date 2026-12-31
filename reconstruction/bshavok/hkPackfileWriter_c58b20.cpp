// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and its run-time type information, community declarations, CrashLogger PDB names, sibling symbol file and public Fallout 4 sibling through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc58b20 hkPackfileWriter::hkPackfileWriter
// Adapted bodies: none.
#include "hkPackfileWriter_c58b20.h"

// Initialize the writer with no contents and mark three built-in classes with an invalid index.
hkPackfileWriter::hkPackfileWriter(const PackfileOptions_c768d0& a_options) :
    unk50(hkStringMapOperations()),
    unk68(hkStringMapOperations()),
    indexOfName(hkStringMapOperations()),
    contentsIndex(-1),
    contentsClassIndex(-1),
    unkD0(nullptr),
    unkE8(hkStringMapOperations()),
    unk120(-1),
    options(a_options)
{
    objectIndex.Insert(g_containerHeapAllocator, reinterpret_cast<std::uint64_t>(&g_class325b250), ~0ULL);
    objectIndex.Insert(g_containerHeapAllocator, reinterpret_cast<std::uint64_t>(&g_class325b2a0), ~0ULL);
    objectIndex.Insert(g_containerHeapAllocator, reinterpret_cast<std::uint64_t>(&g_class325b1b0), ~0ULL);
}
