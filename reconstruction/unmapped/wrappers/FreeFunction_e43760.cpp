// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe43760 Functione43760
// CI hash: 0xe43760 ?Functione43760@@YAHPEBULhse43760@@PEBURhse43760@@@Z
// Adapted bodies: none
// Functione43760, Lhse43760, Rhse43760, Calleee43760, ptr00, len08: GUESS(low) STANDIN
#include "FreeFunction_e43760.h"

// Calls the comparator helper and returns 1 if the signed result is positive, otherwise 0.
std::int32_t Functione43760(const Lhse43760* a_lhs, const Rhse43760* a_rhs)
{
    std::int32_t cmp = Calleee43760(a_rhs->ptr00, a_lhs->ptr00, a_rhs->len08);
    return static_cast<std::int32_t>(static_cast<std::uint32_t>(-cmp) >> 31);
}
