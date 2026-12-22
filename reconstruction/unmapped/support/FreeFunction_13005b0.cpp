// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13005b0 Function13005b0
// Adapted bodies: none
#include "FreeFunction_13005b0.h"

// Emits g_prefix13005b0, a_arg, and g_suffix13005b0 to a_obj via Function1300740.
void Function13005b0(void* a_obj, const void* a_arg)
{
    Function1300740(a_obj, g_prefix13005b0);
    Function1300740(a_obj, a_arg);
    Function1300740(a_obj, g_suffix13005b0);
}
