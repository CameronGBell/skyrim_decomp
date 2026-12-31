// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing, CommonLibSSE-NG declarations and RTTI through the shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb88680 FreeFunction_b88680::ReadFrame
// Adapted bodies: none.
#include "FreeFunction_b88680.h"

// Read a body's constraint frame, keeping the identity for unsupported kinds.
void FreeFunction_b88680::ReadFrame(const hkpConstraintData* a_data, int a_index, hkTransform& a_result)
{
    SetIdentity(a_result);
    switch (a_data->GetType()) {
    case 12:
        ReadFrame(static_cast<const WrappedConstraint_b88680*>(a_data)->inner, a_index, a_result);
        break;
    case 13:
        ReadFrame(Unwrap_b79bd0(a_data), a_index, a_result);
        break;
    case 1:
    case 2:
    case 6:
    case 7:
    case 9:
    case 14:
        a_result = static_cast<const FramePair_b88680*>(a_data)->frames[a_index];
        break;
    case 0:
    case 8:
    case 15:
        a_result.translation = static_cast<const TranslationPair_b88680*>(a_data)->offsets[a_index];
        break;
    }
}
