// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the merged gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.cpp and .h; the sources of the included unmapped/support/FreeFunction_555fd0.h, bscore/AutoMemContext.h and bscore/BSSpinLockGuard_14b8dd0.h, FO4 PDB names among them, labelled there).
// Code origin: written from the pinned image listing; the steps are those of IAnimationGraphManagerHolder_6b7b30::VisitGraphs in the merged IAnimationGraphManagerHolder_6b7b30.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function734b90 follows IAnimationGraphManagerHolder_6b7b30::VisitGraphs of the merged IAnimationGraphManagerHolder_6b7b30.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x734b90 Function734b90
// CI hash: 0x734b90 ?Function734b90@@YAXPEAVIAnimationGraphManagerHolder_734b90@@AEAUFlagState_555fd0@@@Z
#include "FreeFunction_734b90.h"

// guess: offers each animation graph of the holder to the check until the check asks to stop.
void Function734b90(IAnimationGraphManagerHolder_734b90* a_holder, FlagState_555fd0& a_state)
{
    GraphManagerPtr_734b90 manager;
    if (a_holder->GetAnimationGraphManagerImpl(manager)) {
        BSAnimationGraphManager_734b90* owner = manager.ptr;
        AutoMemContext                  context(kMemoryContext734b90);
        BSSpinLockGuard                 guard(owner->lock);
        std::uint32_t                   result = 1;
        for (std::uint32_t i = 0; i < owner->graphs.size && result == 1; ++i) {
            result = Function555fd0(&a_state, &owner->graphs.Data()[i]);
        }
    }
}
