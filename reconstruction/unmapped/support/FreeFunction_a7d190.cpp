// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa7d190 Functiona7d190
// Adapted bodies: none
// Functiona7d190, TaggedView_a7d190, data_00, meta_08: GUESS(low) STANDIN
#include "FreeFunction_a7d190.h"

#include <cstring>

bool Functiona7d190(const TaggedView_a7d190* a_lhs, const TaggedView_a7d190* a_rhs)
{
    const void* lhsData = a_lhs->data_00;
    std::uint32_t lhsMeta = a_lhs->meta_08;
    std::uint32_t rhsMeta = a_rhs->meta_08;
    if (!lhsData)
    {
        return lhsMeta == rhsMeta;
    }
    std::uint32_t lhsLen = lhsMeta >> 2;
    std::uint32_t rhsLen = rhsMeta >> 2;
    if (lhsLen != rhsLen)
    {
        return false;
    }
    return std::memcmp(lhsData, a_rhs->data_00, lhsLen) == 0;
}
