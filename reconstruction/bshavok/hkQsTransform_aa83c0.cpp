// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa83c0 hkQsTransform::Set
// CI hash: 0xaa83c0 ?Set@hkQsTransform@@QEAA?AUhkBool@@AEBUhkMatrix4@@@Z
// Adapted bodies: none
#include "hkQsTransform_aa83c0.h"

// Takes the parts of a matrix; false when the matrix is skewed, which the parts cannot express.
hkBool hkQsTransform::Set(const hkMatrix4& a_matrix)
{
    MatrixParts parts;
    DecomposeMatrix(a_matrix, parts);
    translation = parts.translation;
    rotation = parts.rotation;
    scale = parts.scale;
    return !parts.hasSkew;
}
