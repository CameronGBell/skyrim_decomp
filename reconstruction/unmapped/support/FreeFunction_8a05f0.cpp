// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8a05f0 Function8a05f0
// Adapted bodies: none
#include "FreeFunction_8a05f0.h"

// Updates the behavior node, resolves pending refcounted state, and advances or fails the combat behavior thread.
void Function8a05f0(Self_8a05f0* a_self)
{
    UpdateNode_8a05f0(a_self->node);

    SmartPtr_8a05f0<ObjC_8a05f0> result;
    if (a_self->ptr08.ptr && a_self->node->flag18 == 1u &&
        a_self->node->state14 != 1u && a_self->node->state14 != 3u &&
        TryResolve_8a05f0(a_self->ptr10.ptr, &result)) {
        *GetTargetPtr_8a05f0(a_self) = result.ptr;
        a_self->ptr08 = nullptr;
        a_self->ptr10 = nullptr;
    }

    const std::uint32_t state = a_self->node->state14;
    if (state == 5u) {
        NodeRef_8a05f0 ref = TlsState_8a05f0::GetCurrent()->ref128;
        *ref.Resolve() = nullptr;
        TlsState_8a05f0* const thread = TlsState_8a05f0::GetCurrent();
        thread->SetFailed(true);
        thread->Ascend();
    } else if (state < 1u || state > 3u) {
        TlsState_8a05f0::GetCurrent()->Ascend();
    }
}
