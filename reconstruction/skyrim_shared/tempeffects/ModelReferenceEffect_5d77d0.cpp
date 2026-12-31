// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d77d0 ModelReferenceEffect_5d77d0::DetachImpl
// CI hash: 0x5d77d0 ?DetachImpl@ModelReferenceEffect_5d77d0@@QEAAXXZ
// Adapted bodies: none.
#include "ModelReferenceEffect_5d77d0.h"

// Drops the animation graph, the pending clone task, the model and the saved state, in this order.
void ModelReferenceEffect_5d77d0::DetachImpl()
{
    graphHolder.Function556500();
    graphHolder.Function553eb0();
    if (cloneTask.ptr) {
        g_ioManager331f570->CancelTask(cloneTask.ptr, false);
    }
    cloneTask.Reset();
    if (artObject3D._ptr) {
        if (flags & static_cast<std::uint32_t>(Flags::kAttached)) {
            Function5d7a90();
        } else if (artObject3D._ptr->parent) {
            artObject3D._ptr->parent->DetachChild2(artObject3D._ptr);
        }
        artObject3D.reset();
    }
    loadGameSubBuffer.Clear();
}
