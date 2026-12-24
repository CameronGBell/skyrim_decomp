// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x575cd0 (unmapped/support/FreeFunction_575cd0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, the same as that of its twin 0x575cd0 (unmapped/support/FreeFunction_575cd0.cpp, pull request 3682)
// 0x1272350 Clear_1272350
// CI hash: 0x1272350 ?Clear_1272350@@YAXPEAUArray1272350@@_N@Z
#include "FreeFunction_1272350.h"

// Destroys the shared pointers of an array that has storage, releases the storage when asked, and sets the size to zero.
void Clear_1272350(Array1272350* array, bool release)
{
    auto* data = array->data;
    if (data) {
        const unsigned count = array->size;
        for (unsigned i = 0; i < count; ++i) {
            data[i].~shared_ptr();
        }
        if (release) {
            Release_ce0ed0(array);
        }
        array->size = 0;
    }
}
