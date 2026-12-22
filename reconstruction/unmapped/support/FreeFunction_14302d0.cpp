// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14302d0 Function14302d0
// Adapted bodies: none.
#include "FreeFunction_14302d0.h"

#include <new>

// Read a nested value and propagate any error before conversion.
int Function14302d0(void* source, void* output)
{
    LookupState14302d0 state;
    int status = Lookup14302d0(source, g_objectKey14302d0, &state.object);
    if (status)
        return status;

    new (&state.value) Value14302d0{};
    status = Read14302d0(state.object, g_valueKey14302d0, &state.value);
    if (status)
        return status;
    return Convert14302d0(&state.value, output);
}
