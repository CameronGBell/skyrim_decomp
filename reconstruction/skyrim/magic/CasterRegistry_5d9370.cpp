// Source exposure: mixed (the pinned image listing; through NonActorMagicCaster_5d92b0.h, community headers, sibling game-code names, the Fallout 3 sibling and the Fallout 4 symbol file).
// Code origin: original reconstruction from the pinned image listing; the types come from skyrim/magic/NonActorMagicCaster_5d92b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5d9370 CasterRegistry_5d9370::Forget
// Adapted bodies: none
// context, count, kMagicMemoryContext: GUESS(low)
#include "CasterRegistry_5d9370.h"

// Takes a casting reference out of the list; does nothing without a reference or when it is not listed.
void CasterRegistry_5d9370::Forget(TargetRef_5d92b0* a_ref)
{
    constexpr std::uint32_t kMagicMemoryContext = 0x5F;

    AutoMemContext context(kMagicMemoryContext);
    if (a_ref) {
        const RefHandle_5d92b0 handle = GetCasterHandle(a_ref);
        const std::uint32_t    index = FindCaster(targets, handle);
        const std::uint32_t    count = targets.iSize;
        if (index < count) {
            ForgetAt(index);
        }
    }
}
