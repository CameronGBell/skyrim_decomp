// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names through the included headers; sibling decompilation code through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaea3c0 hkbClipGenerator::computeMotion
// Adapted bodies: none.
#include "hkbClipGenerator_aea3c0.h"

// Bits of the clip's flags.
constexpr std::uint8_t kFlagContinueMotionAtEnd = 0x01;
constexpr std::uint8_t kFlagMirrored = 0x04;
constexpr std::uint8_t kFlagNoMotion = 0x20;
// A clip that runs to and fro.
constexpr std::uint8_t kModePingPong = 3;

// The motion that the animation's reference frame makes between two times, carried over to the character's skeleton.
void hkbClipGenerator::computeMotion(const hkbContext& a_context, float a_beginLocalTime, float a_endLocalTime, std::int32_t a_loops,
    hkQsTransform& a_motion) const
{
    hkaAnimationBinding* const clipBinding = animationControl->binding;
    // The choice is between two counted pointers; the binding keeps the animation alive after the temporary is gone.
    hkaAnimation* const        animation = (clipBinding ? clipBinding->animation : hkRefPtr<hkaAnimation>(nullptr))._ptr;

    if (animation && !(flags & kFlagNoMotion) && animation->extractedMotion._ptr && (!atEnd || (flags & kFlagContinueMotionAtEnd))) {
        clipBinding->animation._ptr->GetExtractedMotionDeltaReferenceFrame(a_beginLocalTime, a_endLocalTime,
            mode == kModePingPong ? 0 : a_loops, a_motion, cropStartAmountLocalTime, cropEndAmountLocalTime);
        // All four lanes of the step are scaled by the size of the character.
        a_motion.translation.quad = _mm_mul_ps(_mm_set1_ps(a_context.character->setup->data._ptr->scale), a_motion.translation.quad);
        if (mapperData) {
            const hkQsTransform motion = a_motion;
            static_cast<hkaDefaultAnimationControlMapperData*>(mapperData)->mapper->mapExtractedMotion(motion, a_motion);
        }
        if (flags & kFlagMirrored) {
            hkbCharacterSetup* const         setup = a_context.character->setup;
            const hkaMirroredSkeleton* const mirrored = setup->GetMirroredSkeleton();
            mirrored->mirrorExtractedMotion(a_motion);
        }
    } else {
        a_motion.translation.setZero();
        a_motion.rotation = g_vector19ba510;
        a_motion.scale = hkVector4(1.0f, 1.0f, 1.0f, 1.0f);
    }
}
