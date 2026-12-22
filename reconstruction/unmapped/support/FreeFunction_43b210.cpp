// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x43b210 Function43b210
// Adapted bodies: none
#include "FreeFunction_43b210.h"

// Builds an Info43b210 from ptr10->id15A and a_flag and calls Helper427dc0 when a_name is non-empty.
void Function43b210(Obj43b210* a_self, const char* a_name, bool a_flag)
{
    if (a_name && *a_name != '\0') {
        Info43b210 info;
        info.id00 = a_self->ptr10->id15A;
        info.flag04 = a_flag;
        info.extra05 = false;
        Helper427dc0(a_name, &a_self->field18, &info);
    }
}
