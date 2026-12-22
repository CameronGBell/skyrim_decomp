// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8109c0 Function8109c0
// Adapted bodies: none
#include "FreeFunction_8109c0.h"

// Forwards a_self->field38, a_param->value08, a_param, and an output slot to Function8109f0.
void Function8109c0(Obj8109c0* a_self, const Param8109c0* a_param)
{
    bool out;
    a_self->field38.Insert(a_param->value08, a_param, out);
}
