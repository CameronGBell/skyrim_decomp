// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1301190 Function1301190
// Adapted bodies: none
#include "FreeFunction_1301190.h"

// Runs Helper13006c0, resets field1020 with a zeroed Param1301190, and finishes via Helper1300740.
void Function1301190(Obj1301190* a_self)
{
    Helper13006c0(a_self);
    {
        Param1301190 param;
        param.value00 = 0;
        param.flag04 = false;
        Helper13013c0(&a_self->field1020, &param);
    }
    return Helper1300740(a_self, g_tag1301190);
}
