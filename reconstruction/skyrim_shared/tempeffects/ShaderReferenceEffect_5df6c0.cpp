// Source exposure: mixed (labelled names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5df6c0 ShaderReferenceEffect::Suspend
// Adapted bodies: none
#include "ShaderReferenceEffect_5df6c0.h"

// Sets the pending flag, unless it is set already, and takes the shader off the target's attach root; the counterpart
// of Resume. Nothing is taken off a target that is gone, deleted or initially disabled.
void ShaderReferenceEffect::Suspend()
{
    if (!IsPending()) {
        SetPending();
        if (effectData && effectShaderData) {
            TargetPointer targetRef(GetTargetHandle());
            if (targetRef && (targetRef->formFlags & (RecordFlags::kDeleted | RecordFlags::kInitiallyDisabled)) == 0) {
                StopEffectShader26c750(effectData, GetAttachRoot(), effectShaderData);
            }
        }
    }
}
