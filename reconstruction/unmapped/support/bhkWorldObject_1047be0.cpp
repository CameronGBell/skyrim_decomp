// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1047be0 bhkWorldObject::sub_140DA39A0
// Adapted bodies: none
#include "bhkWorldObject_1047be0.h"

// Resets world-object body state, updates an unready wrapper target from its resolved holder, and delegates to base save under memory tag 0x30.
void bhkWorldObject::sub_140DA39A0(void* a_stream, void* a_ctx)
{
    WorldObjMemTagScope memTag(0x30u);
    bool localFlag;
    WorldObjBodyState* body = GetBodyState(&localFlag);
    body->state20 = 0u;
    WorldObjWrapper* wrapper = body->wrapper;
    if (wrapper != nullptr) {
        WorldObjTarget* target = wrapper->target;
        if (target != nullptr && !target->IsReady(a_ctx)) {
            WorldObjHolder* holder = target->ResolveHolder(a_ctx);
            body->wrapper = holder->wrapper;
        }
    }
    body->flags02 = 0u;
    SaveBase(a_stream, a_ctx);
}
