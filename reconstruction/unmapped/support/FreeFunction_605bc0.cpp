// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; std::function operations from the compiler's standard headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x605bc0 Function605bc0
// CI hash: 0x605bc0 ?Function605bc0@@YAXPEAUState_605bc0@@V?$function@$$A6AXXZ@std@@V?$function@$$A6AXH@Z@3@@Z
// Adapted bodies: none
#include "FreeFunction_605bc0.h"

// Assigns both callbacks onto a_self, resets its tracking fields, and calls Function606460.
void Function605bc0(State_605bc0* a_self, Callback1_605bc0 a_cb1, Callback2_605bc0 a_cb2)
{
    a_self->cb1 = a_cb1;
    a_self->cb2 = a_cb2;
    a_self->unk88 = 0;
    a_self->unk90 = 0;
    a_self->unk98 = 0;
    a_self->unkC0 = 0;
    Function606460(a_self);
}
