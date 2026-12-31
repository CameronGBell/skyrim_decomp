// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe587b0 Functione587b0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
#include "FreeFunction_e587b0.h"

// Compares two style records for inequality across tagged strings, string list, four float tolerances, and trailing scalars.
bool Functione587b0(const StyleRecord_e587b0* a_lhs, const StyleRecord_e587b0* a_rhs)
{
    if (a_lhs->flags10 != a_rhs->flags10) {
        return true;
    }
    if (a_lhs->str18 != a_rhs->str18) {
        return true;
    }
    if (a_lhs->str20 != a_rhs->str20) {
        return true;
    }
    if (a_lhs->str28 != a_rhs->str28) {
        return true;
    }
    if (a_lhs->str30 != a_rhs->str30) {
        return true;
    }
    if (a_lhs->str38 != a_rhs->str38) {
        return true;
    }

    const std::size_t count = a_lhs->list40.size;
    if (count != a_rhs->list40.size) {
        return true;
    }
    for (std::size_t i = 0; i < count; ++i) {
        if (a_lhs->list40.data[i] != a_rhs->list40.data[i]) {
            return true;
        }
    }

    auto absf = [](float a_val) -> float { return a_val < 0.0f ? -a_val : a_val; };
    if (absf(a_lhs->val58 - a_rhs->val58) > g_double1829418) {
        return true;
    }
    if (absf(a_lhs->val5C - a_rhs->val5C) > g_double1829418) {
        return true;
    }
    if (absf(a_lhs->val60 - a_rhs->val60) > g_double1829418) {
        return true;
    }
    if (absf(a_lhs->val64 - a_rhs->val64) > g_double1829418) {
        return true;
    }
    if (a_lhs->val68 != a_rhs->val68) {
        return true;
    }
    if (a_lhs->val70 != a_rhs->val70) {
        return true;
    }
    if (a_lhs->val74 != a_rhs->val74) {
        return true;
    }
    return false;
}
