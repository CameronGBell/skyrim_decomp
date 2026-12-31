// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10d15c0 hkbLinkedSymbolInfo::Function10d15c0
// Adapted bodies: none.
#include "hkbLinkedSymbolInfo_10d15c0.h"

// Gives up the strings of the two arrays, last array and last string first, frees the arrays and destroys the base.
void hkbLinkedSymbolInfo::Function10d15c0()
{
    DestroyElements_bfb190(strings20._data, strings20._size);
    strings20.ClearAndDeallocate();
    DestroyElements_bfb190(strings10._data, strings10._size);
    strings10.ClearAndDeallocate();
    hkReferencedObject::~hkReferencedObject();
}
