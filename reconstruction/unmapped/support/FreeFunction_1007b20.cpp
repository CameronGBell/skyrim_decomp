// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1007b20 Function1007b20
// Adapted bodies: none
#include "FreeFunction_1007b20.h"

// Initializes the subobject at offset 0x10, publishes it globally, clears trailing fields, and returns self.
Obj_1007b20* Function1007b20(Obj_1007b20* a_self)
{
    void* sub = a_self->sub10;
    InitSub_1013cf0(sub);
    g_activeSub_1007b20 = sub;
    a_self->field27D8 = 0u;
    a_self->field27E0 = 0u;
    return a_self;
}
