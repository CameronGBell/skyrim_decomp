// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1301150 Function1301150
// Adapted bodies: none
#include "FreeFunction_1301150.h"

// Runs the init helper, configures the subobject at 0x1020 with a temporary parameter, and tail-calls cleanup.
void Function1301150(Obj1301150* a_obj)
{
    Call13006c0(a_obj);
    Call13013c0(a_obj->sub1020, Param1301150{ 1u, 0u });
    Call1300740(a_obj, &g_data19b6820);
}
