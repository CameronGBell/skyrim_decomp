// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1572ce0 Function1572ce0
// Adapted bodies: none.
#include "FreeFunction_1572ce0.h"

// Dispatch a temporary floating-point parameter of kind ten and release it on return.
void Function1572ce0(void* context, float value, void* first, void* second, void* third)
{
    Parameter1572ce0 parameter{g_table1572ce0, value, 10};
    Dispatch1572ce0(context, &parameter, first, second, third);
}
