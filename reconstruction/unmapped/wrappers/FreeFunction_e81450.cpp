// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe81450 Functione81450
// CI hash: 0xe81450 ?Functione81450@@YA_NPEBUPaire81450@@0@Z
// Adapted bodies: none
// Functione81450, Paire81450, hi, lo: GUESS(low) STANDIN
#include "FreeFunction_e81450.h"

// Compares two 16-bit pairs lexicographically by first word then second word.
bool Functione81450(const Paire81450* a_lhs, const Paire81450* a_rhs)
{
    if (a_lhs->hi != a_rhs->hi)
    {
        return a_lhs->hi < a_rhs->hi;
    }
    return a_lhs->lo < a_rhs->lo;
}
