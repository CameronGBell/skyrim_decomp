// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x112e7b0 SplitState::Split
// CI hash: 0x112e7b0 ?Split@SplitState@@SA?AV1@AEBV1@AEBUSplitInput@@PEBX@Z
// Adapted bodies: none.
#include "SplitState_112e7b0.h"

// Makes the state of a child from the state of its parent and the range of items the child gets.
SplitState SplitState::Split(const SplitState& a_parent, const SplitInput& a_input, const void* a_quantization)
{
    SplitState child = a_parent;
    child.numItems = a_input.end - a_input.begin;
    child.numSplits = a_input.numSplits;
    // NOTE: original quirk, the result is only 0x48 bytes long, so it has room for one split, but the number is not checked;
    // the start of a second split would overwrite the count of the first.
    for (std::int32_t i = 0; i < a_input.numSplits; i++) {
        child.splits.starts[i] = a_input.offsets[i];
        child.splits.counts[i] = a_input.offsets[i + 1] - a_input.offsets[i];
    }
    child.Convert(a_input, a_quantization);
    child.level = a_parent.level + 1;
    child.isLeaf = false;
    child.Finish();
    return child;
}
