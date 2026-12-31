// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xf23db0 Functionf23db0
// Adapted bodies: none
#include "FreeFunction_f23db0.h"

// Applies the node world rotation to the collision handler, updates world velocity from the parent collision when enabled, and sets update flags.
void Functionf23db0(Collision_f23db0* a_self)
{
    if (a_self->target38) {
        a_self->handler40->ApplyTransform(a_self->target38, &a_self->node10->worldRot7C);
    }

    if (g_flag331dcb8) {
        Node_f23db0* const parent = a_self->node10->parent30;
        if (parent) {
            Collision_f23db0* const parentCol = a_self->GetParentCollision();
            if (parentCol) {
                a_self->worldVel24 = parent->worldRot7C * a_self->localVel18;
                a_self->worldVel24 += parentCol->worldVel24;
            } else {
                a_self->worldVel24 = parent->worldRot7C * a_self->localVel18;
            }
        } else {
            a_self->worldVel24 = a_self->localVel18;
        }
    }

    a_self->flag70 = true;
    a_self->flag71 = true;
}
