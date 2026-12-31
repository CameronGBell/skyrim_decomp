// Source exposure: mixed (the pinned image listing; through BSPointerHandleLookup.h, community declarations and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9132f0 Function9132f0
// Adapted bodies: none
#include "FreeFunction_9132f0.h"

// Resolves the player actor handle, queries two linked references from its extra list, and forwards matching ones to the context.
void Function9132f0(Context_9132f0* a_ctx)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<RefObj_9132f0>> playerRef(g_playerHandle_9132f0);
    if (playerRef.get()) {
        NiPointer<RefObj_9132f0> refA;
        NiPointer<RefObj_9132f0> refB;

        if (playerRef->AsActor()) {
            if (playerRef->Slot99(false)) {
                playerRef->extraList70.Function1665f0(refA);
                playerRef->extraList70.Function1667d0(refB);
            }

            if (refA.get() && (a_ctx->set60.count == 0 || a_ctx->set60.Contains(refA->GetBaseForm()))) {
                a_ctx->Function913480(refA);
            }

            if (refB.get() && (a_ctx->set60.count == 0 || a_ctx->set60.Contains(refB->GetBaseForm()))) {
                a_ctx->Function913480(refB);
            }
        }
    }
}
