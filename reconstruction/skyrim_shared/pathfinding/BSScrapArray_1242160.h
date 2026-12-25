// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community headers; a sibling append body through reconstruction/bscore/BSTArray_4e9760.h; array method names from the 2013 symbol map).
// Code origin: Add adapts BSTArray::Add of reconstruction/bscore/BSTArray_4e9760.h to two arguments; the node construction is original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray, BSPathingNode: declared and labelled in the included header
// BSScrapArray::Add: SIBLING(fo4-private@1b765c70, author-permission)
// ConstructNode, a_item, a_location, a_tangent, index: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through reconstruction/bscore/BSTArray_4e9760.h)
// Adapted bodies: BSScrapArray::Add from BSTArray::Add in reconstruction/bscore/BSTArray_4e9760.h (author-permission)
#pragma once

#include <new>

#include "IPathingNodeGenerator_12418c0.h"

// Builds a node in the given storage. Takes its own copies of the location and the direction, like Add: the compared
// function makes a second copy of each before it calls the constructor.
inline void ConstructNode(BSPathingNode* a_item, BSPathingLocation a_location, NiPoint3 a_tangent)
{
    new (a_item) BSPathingNode(a_location, a_tangent);
}

// Appends a node; returns its index, or 0xFFFFFFFF when there is no room.
template <class T>
std::uint32_t BSScrapArray<T>::Add(BSPathingLocation a_location, NiPoint3 a_tangent)
{
    const std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(T));
    if (index != 0xFFFFFFFF) {
        ConstructNode(static_cast<T*>(QBuffer()) + index, a_location, a_tangent);
    }
    return index;
}
