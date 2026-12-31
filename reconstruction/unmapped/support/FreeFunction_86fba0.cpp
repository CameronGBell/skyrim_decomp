// Source exposure: mixed (community declarations via bscore/OwningArray5b6ed0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_86fba0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x86fba0 Function86fba0
// Adapted bodies: none
#include "FreeFunction_86fba0.h"

// Collects unused candidates that pass a random weight roll, picks one at random, marks it used, and returns its index.
std::uint32_t Function86fba0(std::uint32_t* a_usedMask, const CandidateList_86fba0* a_list)
{
    constexpr float kStep = 2.32830644e-10f;

    OwningArray5b6ed0<std::uint32_t, BSScrapArrayAllocator> candidates;

    for (std::uint32_t i = 0; i < a_list->size20; ++i) {
        if (!(*a_usedMask & (1 << i))) {
            const float         weight = a_list->data18[i]->GetWeight();
            Rng_86fba0* const   rng = GetRng_86fba0();
            const std::uint32_t sample = NextUInt_86fba0(rng, 0xFFFFFFFFu);
            if (static_cast<float>(sample) * kStep <= weight) {
                candidates.Add(i);
            }
        }
    }

    std::uint32_t       chosen = 0xFFFFFFFFu;
    const std::uint32_t count = candidates.QSize();
    if (count > 0u) {
        const std::uint32_t pick = NextUInt_86fba0(GetRng_86fba0(), count);
        chosen = candidates[pick];
        *a_usedMask |= (1 << chosen);
    }

    return chosen;
}
