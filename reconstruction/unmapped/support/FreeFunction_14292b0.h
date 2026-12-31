// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: written from the pinned image listing after the merged 0x1429480 (unmapped/support/FreeFunction_1429480), which reads a list of doubles in the same way.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MoveAssign_14292b0 and Function14292b0, from MoveAssign_1429480 and Function1429480 (unmapped/support/FreeFunction_1429480.h and .cpp, this project, CC0-1.0).
// Function14292b0, Function1426770, NumberList_14292b0, MoveAssign_14292b0: GUESS(low) STANDIN
// a_source, a_root, a_path, a_out, a_to, a_from, numbers, result, i: GUESS(low)
// bnet::impl::FixedVector, ConfigNode, ConfigSource_1429480, ListAllocator_1429480, ReadResult_1429480, ToReadResult_1429480: from unmapped/support/FreeFunction_1429480.h, labelled there or in the header that it includes
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "FreeFunction_1429480.h"

// Up to eight numbers in place. The function that fills the list reads each of them from a text.
using NumberList_14292b0 = bnet::impl::FixedVector<std::int32_t, 8, 1, 1, ListAllocator_1429480<std::int32_t>>;
static_assert(offsetof(NumberList_14292b0, storage) == 0x20, "NumberList_14292b0::storage offset");
static_assert(sizeof(NumberList_14292b0) == 0x40, "NumberList_14292b0 size");

// Moves the numbers of a_from into a_to.
inline void MoveAssign_14292b0(NumberList_14292b0& a_to, NumberList_14292b0& a_from)
{
    a_to.clear();
    if (a_from.heap.empty()) {
        for (std::size_t i = 0; i < a_from.count; ++i) {
            ::new (static_cast<void*>(&a_to.local()[i])) std::int32_t(std::move(a_from.local()[i]));
        }
        a_to.count = a_from.count;
    } else {
        a_to.heap = std::move(a_from.heap);
        a_to.count = a_from.count;
    }
}

// guess: reads the list at a_path below a_root into a_out and returns zero, or a number that tells what went wrong.
int Function1426770(const ConfigNode* a_root, const char* a_path, NumberList_14292b0& a_out);  // callee at 0x1426770

ReadResult_1429480 Function14292b0(const ConfigSource_1429480* a_source, const char* a_path, NumberList_14292b0* a_out);  // compared: 0x14292b0
