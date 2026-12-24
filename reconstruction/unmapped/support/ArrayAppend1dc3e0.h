// Source exposure: mixed (matched repo units, one adapted from a sibling; the pinned image listing and its run-time type information).
// Code origin: the append is BSTArray::Add of reconstruction/bscore/BSTArray_3aa130.h (adapted there from the sibling) with the new item filled by the standard library.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_array, a_value, index, T, A: GUESS(low)
// AppendCopy1dc3e0: GUESS(low) SIBLING(fo4-private@1b765c70, author-permission)
// AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h.
#pragma once

#include <cstdint>
#include <memory>

#include "../../bscore/BSTArray_3aa130.h"

// Appends a copy of a_value; returns its index, or 0xFFFFFFFF when there is no room. Adapted from BSTArray::Add.
// SIBLING(fo4-private@1b765c70, author-permission)
template <class T, class A>
inline std::uint32_t AppendCopy1dc3e0(BSTArray<T, A>& a_array, const T& a_value)
{
    const std::uint32_t index = a_array.AddUninitialized(BSTArrayAllocatorFunctor<A>(&a_array), a_array.QAllocSize(), sizeof(T));
    if (index != 0xFFFFFFFF) {
        std::uninitialized_fill_n(static_cast<T*>(a_array.QBuffer()) + index, 1, a_value);
    }
    return index;
}
