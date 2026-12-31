// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x1431d60 CompositeJob1431d60::CompositeJob1431d60
// CI hash: 0x1431d60 ??0CompositeJob1431d60@@QEAA@V?$shared_ptr@UTaskArgA_1303c30@@@std@@PEAX1M@Z
#include "CompositeJob1431d60.h"

// The task holds both the owner and the item it supplied at construction.
CompositeJob1431d60::CompositeJob1431d60(std::shared_ptr<TaskArgA_1303c30> a_owner,
    void* a_first, void* a_second, float a_scale) :
    Composite_130c810(),
    Node_130c810(),
    progress(0.0f),
    scale(a_scale),
    lock(),
    task(a_owner, a_owner->GetItem()),
    first(a_first),
    second(a_second)
{
}
