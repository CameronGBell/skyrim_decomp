// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_4a5de0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x4a5de0 Function4a5de0
#include "FreeFunction_4a5de0.h"

// Compares two tagged target descriptors and returns true if they differ.
bool Function4a5de0(const Target_4a5de0* a_lhs, const Target_4a5de0* a_rhs)
{
    if (a_rhs == nullptr) {
        return true;
    }
    if (a_lhs->kind00 != a_rhs->kind00) {
        return true;
    }
    if (a_lhs->GetHandle() != a_rhs->GetHandle()) {
        return true;
    }
    if (a_lhs->GetPtr1() != a_rhs->GetPtr1()) {
        return true;
    }
    if (a_lhs->GetId2() != a_rhs->GetId2()) {
        return true;
    }
    if (a_lhs->GetId4() != a_rhs->GetId4()) {
        return true;
    }
    if (a_lhs->extra10 != a_rhs->extra10) {
        return true;
    }
    if (a_lhs->GetPtr3() != a_rhs->GetPtr3()) {
        return true;
    }
    return false;
}
