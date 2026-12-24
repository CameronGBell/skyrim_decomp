// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x82a100 Function82a100
// Adapted bodies: none.
#include "FreeFunction_82a100.h"

// Order by descending score and rank, using secondary keys for a shared primary.
extern "C" int Function82a100(const Entry_82a100* const* left, const Entry_82a100* const* right)
{
    const auto* a = *left;
    const auto* b = *right;
    if (!(a->score >= b->score))
        return 1;
    if (a->score > b->score)
        return -1;
    if (a->primary == b->primary)
        return a->secondary->rank < b->secondary->rank ? 1 : -1;
    return a->primary->rank < b->primary->rank ? 1 : -1;
}
