// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x9737c0 Function9737c0
// Adapted bodies: none.
#include "FreeFunction_9737c0.h"

#include <cmath>

// Evaluates a cosine-eased pose transition between start04 and end20 into a_out.
void Function9737c0(Interpolator_9737c0* a_self, Pose_9737c0* a_out)
{
    float factor;
    if (a_self->done44) {
        factor = 1.0f;
    } else {
        const float now = static_cast<float>(g_timeMs_9737c0);
        const float startTime = a_self->startTime40;
        const float endTime = startTime + a_self->duration3C;
        float       frac = 1.0f;
        if (!(now >= endTime)) {
            frac = (now - startTime) / (endTime - startTime);
        }
        a_self->done44 = now > endTime;
        factor = (1.0f - std::sinf(frac * 3.1415927f + 1.5707964f)) * 0.5f;
        if (factor <= 0.0f) {
            factor = 0.0f;
        }
        if (factor >= 1.0f) {
            factor = 1.0f;
        }
    }

    const Pose_9737c0 endPose = a_self->end20;
    const Pose_9737c0 startPose = a_self->start04;
    a_out->rot.Slerp(factor, startPose.rot, endPose.rot);
    a_out->pos = (endPose.pos - startPose.pos) * factor + startPose.pos;
}
