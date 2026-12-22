// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1387250 Function1387250
// Adapted bodies: none
#include "FreeFunction_1387250.h"

// Calls field08.Helper13879b0 returning a temporary Holder1387250 and returns whether val00 is non-null.
bool Function1387250(Obj1387250* a_self)
{
    const Holder1387250 holder = a_self->field08.Helper13879b0();
    return holder.val00 != nullptr;
}
