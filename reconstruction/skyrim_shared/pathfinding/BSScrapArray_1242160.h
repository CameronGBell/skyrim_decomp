// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community headers; a sibling append body through reconstruction/bscore/BSTArray_4e9760.h; array method names from the 2013 symbol map).
// Code origin: Add adapts BSTArray::Add of reconstruction/bscore/BSTArray_4e9760.h to an element constructed from two arguments
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray, BSPathingNode: declared and labelled in the included header
// BSScrapArray::Add: SIBLING(fo4-private@1b765c70, author-permission)
// BSScrapArray::ConstructItem, item, a_first, a_second, A1, A2, index: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through reconstruction/bscore/BSTArray_4e9760.h)
// Adapted bodies: BSScrapArray::Add from BSTArray::Add in reconstruction/bscore/BSTArray_4e9760.h (author-permission)
#pragma once

#include <new>

#include "IPathingNodeGenerator_12418c0.h"

template <class T>
template <class A1, class A2>
void BSScrapArray<T>::ConstructItem(T* item, A1 a_first, A2 a_second)
{
    new (item) T(a_first, a_second);
}

template <class T>
template <class A1, class A2>
std::uint32_t BSScrapArray<T>::Add(A1 a_first, A2 a_second)
{
    const std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
    if (index != 0xFFFFFFFF) {
        ConstructItem(static_cast<T*>(QBuffer()) + index, a_first, a_second);
    }
    return index;
}
