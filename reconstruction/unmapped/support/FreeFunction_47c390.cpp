// Source exposure: mixed (the pinned image listing; through BSPointerHandleLookup.h, community declarations and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x47c390 Function47c390
// Adapted bodies: none
#include "FreeFunction_47c390.h"

// Updates the active procedure target from the owner reference handle, or destroys and clears the procedure if the reference is invalid.
void Function47c390(Context_47c390* a_ctx, void*)
{
    if (!a_ctx->proc20) {
        return;
    }

    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<RefObj_47c390>> ref(a_ctx->owner10->GetHandle());
    if (ref.get() && ref->Function2ffa40()) {
        TargetData_47c390* target = a_ctx->target40;
        target->SetTargetType(0);
        target->SetTargetHandle(a_ctx->owner10->GetHandle());
        a_ctx->proc20->Function486970(&a_ctx->data28);
    } else {
        Proc_47c390* proc = a_ctx->proc20;
        if (proc) {
            void* type = proc->GetType();
            Factory_47c390* factory = GetFactoryManager_47c390()->LookupFactory(type);
            if (factory) {
                factory->Destroy(proc);
            }
        }
        a_ctx->proc20 = nullptr;
    }
}
