// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB name and layout, Fallout 4 sibling declarations through hkaAnimationControl_bfd850.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf6670 hkaDefaultAnimationControl_bf6670::GetMotion
// Adapted bodies: none.
#include "hkaDefaultAnimationControl_bf6670.h"

// Extract the cropped motion and apply the optional mapper.
void hkaDefaultAnimationControl_bf6670::GetMotion(float step, hkQsTransformf_bfd850& motion) const
{
    hkQsTransformf_bfd850 delta;
    getExtractedMotionDeltaReferenceFrameInternal(step, delta, cropStartAmountLocalTime, cropEndAmountLocalTime);
    if (!mapper) {
        motion.m_translation = delta.m_translation;
        motion.m_rotation = delta.m_rotation;
        motion.m_scale = delta.m_scale;
    } else {
        mapper->mapper->Apply(delta, motion);
    }
}
