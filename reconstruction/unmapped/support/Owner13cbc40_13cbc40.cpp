// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13cbc40 Owner13cbc40::DeleteArray
// Adapted bodies: none.
// CI hash: 0x13cbc40 ?DeleteArray@Owner13cbc40@@SAXPEAVArray13cbc40@@@Z
#include "Owner13cbc40_13cbc40.h"

// Deletes the array: its destructor destroys the elements and clears the pointers, then the memory goes back
// through the allocator hook. A null pointer does nothing.
void Owner13cbc40::DeleteArray(Array13cbc40* a_array)
{
    if (a_array) {
        a_array->~Array13cbc40();
        Array13cbc40::ReleaseBlock(a_array);
    }
}
