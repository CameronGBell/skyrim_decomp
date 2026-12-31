// Source exposure: mixed (names, declarations and the body from the sibling decompilation, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation, rewritten after the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_3_f2.cpp:7
// 0xf14ae0 Functionf14ae0
// Functionf14ae0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// IndexSorter_f14ae0, Array_f14ae0, T, data, a_index, indexes, values, sorter, left, right, firstLeft, firstRight, middle, pivot, pivotValue: GUESS(low); names chosen here; the body is adapted from the file named in the .cpp
// unk00: GUESS(low); name chosen here for members whose use is unknown
// Adapted bodies: Functionf14ae0, from src/f4staging/f4blk_141bd0000_3_f2.cpp (0x141bd3460) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#pragma once

#include <cstdint>

// An array that is read and written by index; only its data pointer is known.
template <class T>
struct Array_f14ae0
{
    // The item at an index.
    T& operator[](std::uint32_t a_index) { return data[a_index]; }

    std::uint64_t unk00[3];  // 00
    T*            data;      // 18
};

// What the function uses of the object it sorts: the index array and the value array.
struct IndexSorter_f14ae0
{
    Array_f14ae0<std::uint16_t> indexes;  // 00
    Array_f14ae0<float>         values;   // 20
};

// Sorts the indexes from left to right so that their values fall from first to last.
void Functionf14ae0(IndexSorter_f14ae0* sorter, int left, int right);
