// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ApplyLockedTranslations, RotateAndMove, a_skeleton, a_reference, a_pose, a_rotation, a_vector, a_translation: GUESS(low)
// hkaSkeleton, parentIndices, bones, lockTranslation: from bshavok/hkaRagdollInstance_bf34e0.h, labelled there
// hkQsTransform, hkVector4: from bshavok/hkReferencedObject_af3a50.h, labelled there
// PackedVector, Cross, SumOfThree, g_negHalf19ba520: from bshavok/PackedVector_b4fba0.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkaRagdollInstance_bf34e0.h"
#include "bshavok/PackedVector_b4fba0.h"

// Puts every bone with a locked translation back where the reference pose has it against its parent.
void ApplyLockedTranslations(const hkaSkeleton& a_skeleton, const hkQsTransform* a_reference, hkQsTransform* a_pose);  // compared: 0xbf2340
