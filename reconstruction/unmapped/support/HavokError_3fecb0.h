// Source exposure: mixed (the Fallout 4 sibling decompilation; merged units; community headers; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_5_o2.cpp:294
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HavokError::disableReport: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AppendCopy, a_array, a_element, a_file, a_line, name, extension, entry: GUESS(low)
// HavokError, hkFileLine: from HavokError_3fe3e0.h; DuplicateString: from bshavok/hkDataWorldDict_c5c4e0.h; labelled there
#pragma once

#include "../../bshavok/hkDataWorldDict_c5c4e0.h"
#include "HavokError_3fe3e0.h"

class HavokError;  // disableReport, compared: 0x3fecb0

// Appends an element by constructing a copy in the new place; hkArray::pushBack would assign to it instead. The element
// must not lie in the array itself, which may move when it grows.
template <class T>
void AppendCopy(hkArray<T>& a_array, const T& a_element)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArray<T>::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    hkArray<T>::copyConstruct(a_array._data + a_array._size, 1, &a_element);
    ++a_array._size;
}
