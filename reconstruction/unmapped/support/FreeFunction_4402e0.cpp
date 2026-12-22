// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4402e0 Function4402e0
// Adapted bodies: none
#include "FreeFunction_4402e0.h"

// Evaluates Helper43fdb0(a_arg * factor164, 3), scales by a_scale, and stores into result15C.
void Function4402e0(Obj4402e0* a_self, float a_scale, float a_arg)
{
    a_self->result15C = Helper43fdb0(a_arg * a_self->factor164, 3) * a_scale;
}
