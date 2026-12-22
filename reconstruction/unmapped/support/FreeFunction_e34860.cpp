// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe34860 Functione34860
// Adapted bodies: none
#include "FreeFunction_e34860.h"

#include <cstring>

// Compares id00 and the C-strings stored 0xc bytes past the aligned tagged08 pointers.
bool Functione34860(const Entrye34860* a_lhs, const Entrye34860* a_rhs)
{
    if (a_lhs->id00 == a_rhs->id00) {
        const char* lhsStr = reinterpret_cast<const char*>((a_lhs->tagged08 & ~std::uintptr_t{3}) + 0xc);
        const char* rhsStr = reinterpret_cast<const char*>((a_rhs->tagged08 & ~std::uintptr_t{3}) + 0xc);
        if (std::strcmp(lhsStr, rhsStr) == 0) {
            return true;
        }
    }
    return false;
}
