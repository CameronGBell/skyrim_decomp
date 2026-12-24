// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13cbc40 (unmapped/support/Owner13cbc40_13cbc40): source copied, names replaced by placeholders.
// 0x13cbcf0 Owner13cbcf0::DeleteArray
// Adapted bodies: none.
// CI hash: 0x13cbcf0 ?DeleteArray@Owner13cbcf0@@SAXPEAVArray13cbcf0@@@Z
#include "Owner13cbcf0_13cbcf0.h"

// Deletes the array: its destructor destroys the elements and clears the pointers, then the memory goes back
// through the allocator hook. A null pointer does nothing.
void Owner13cbcf0::DeleteArray(Array13cbcf0* a_array)
{
    if (a_array) {
        a_array->~Array13cbcf0();
        Array13cbcf0::ReleaseBlock(a_array);
    }
}
