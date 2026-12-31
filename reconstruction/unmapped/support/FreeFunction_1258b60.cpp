// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1258b60 Owner_1258b60::Owner_1258b60
// Owner_1258b60: GUESS(low)

#include "FreeFunction_1258b60.h"

// Copy-constructs the base subobject, clones both inline-buffered callables, and copies the trailing flag.
Owner_1258b60::Owner_1258b60(const Owner_1258b60& a_rhs)
    : Base_1258b60(a_rhs)
    , first10(a_rhs.first10)
    , second80(a_rhs.second80)
    , fieldF0(a_rhs.fieldF0)
{}
