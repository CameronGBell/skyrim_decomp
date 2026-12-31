// Source exposure: mixed (binary-analysis of the pinned image, community-headers; sibling bodies the origin check flagged as similar, not opened).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_f4.cpp:49 resembles NiRefObject::~NiRefObject (found by the origin check after drafting; not opened; CC0-1.0)
// 0x213be0 NiRefObject::~NiRefObject
#include "NiRefObject.h"

// Defined here so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
NiRefObject::~NiRefObject()
{
    // the object count is shared across threads, so the decrement must be atomic
    _InterlockedDecrement(&ms_totalObjects);
}
