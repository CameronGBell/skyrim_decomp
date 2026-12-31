// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1ef90 GASEnv_d1ef90::CreateLocalFrame
// CI hash: 0xd1ef90 ?CreateLocalFrame@GASEnv_d1ef90@@QEAAPEAVLocalFrame_d1ef90@@XZ
#include "GASEnv_d1ef90.h"

// Allocates a new local frame, appends a retained reference to the frame array, and returns it.
LocalFrame_d1ef90* GASEnv_d1ef90::CreateLocalFrame()
{
    FramePtr_d1ef90 frame(new (context->heap) LocalFrame_d1ef90(
        target != nullptr ? target->GetInfo()->inner->unk18 : nullptr));
    frames.PushBack(frame);
    return frame.ptr;
}
