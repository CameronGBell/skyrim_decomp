// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe84c70 Functione84c70
// CI hash: 0xe84c70 ?Functione84c70@@YA_NPEBUPaire84c70@@0@Z
// Adapted bodies: none
// Functione84c70, Paire84c70, lo, hi: GUESS(low) STANDIN
#include "FreeFunction_e84c70.h"

// Compares two 32-bit pairs lexicographically by high word then low word, checking whether the second is less than the first.
bool Functione84c70(const Paire84c70* a_lhs, const Paire84c70* a_rhs)
{
    if (a_rhs->hi != a_lhs->hi)
    {
        return a_rhs->hi < a_lhs->hi;
    }
    return a_rhs->lo < a_lhs->lo;
}
