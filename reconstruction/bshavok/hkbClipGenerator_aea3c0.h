// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names; through the included headers, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimationBinding: EXE_RTTI STANDIN; declared again because the merged views of the binding are over another hkReferencedObject
// hkaDefaultAnimationControlMapperData: EXE_RTTI STANDIN; declared again because the merged bshavok/hkaDefaultAnimationControlMapperData_bf6700.h is over another hkReferencedObject
// hkaMirroredSkeleton: EXE_RTTI STANDIN; declared again because the merged bshavok/hkbCharacterSetup_affeb0.h is over another hkReferencedObject
// originalSkeletonName, animation: OBSERVED; the member names in the image's reflection data
// mapper: CRASHLOGGER_PDB(59818@2026.10.24)
// mirrorExtractedMotion: CRASHLOGGER_PDB(59818@2026.10.24)
// a_motion, kFlagMirrored, kFlagNoMotion, kFlagContinueMotionAtEnd: GUESS(low)
// kModePingPong: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbClipGenerator_ae8210.h"
#include "bshavok/hkaAnimation_c49ca0.h"
#include "bshavok/hkbCharacterSetup_b2cae0.h"

// Tells which bone of a skeleton each track of an animation drives; the members behind the animation are left out.
class hkaAnimationBinding : public hkReferencedObject
{
public:
    hkStringPtr            originalSkeletonName;  // 10
    hkRefPtr<hkaAnimation> animation;             // 18
};

// What a clip needs to play an animation of another skeleton; only the mapper is used here.
class hkaDefaultAnimationControlMapperData : public hkReferencedObject
{
public:
    const hkaSkeletonMapper* mapper;  // 10
};

// The pairs of bones that change places when a pose is mirrored.
class hkaMirroredSkeleton : public hkReferencedObject
{
public:
    void mirrorExtractedMotion(hkQsTransform& a_motion) const;  // callee at 0xbfbf60
};
