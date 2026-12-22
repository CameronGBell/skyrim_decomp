// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5c3cf0 Function5c3cf0
// Adapted bodies: none
// Function5c3cf0, LookupResult_5c3cf0, LookupOwner_5c3cf0, value_c8, child_50, ResolveChild_5d26e0: GUESS(low) STANDIN
#include "FreeFunction_5c3cf0.h"

bool Function5c3cf0(LookupOwner_5c3cf0* a_owner)
{
    auto* child = a_owner->child_50;
    auto* resolved = child ? ResolveChild_5d26e0(child) : nullptr;
    return resolved->value_c8 < 0x10000000u;
}
