// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14897b0 BindPolicy14897b0::Function14897b0
// CI hash: 0x14897b0 ?Function14897b0@BindPolicy14897b0@@QEAAXXZ
// Adapted bodies: the form of BoundTable14897b0::ClearEach follows ScatterTable62c000::ClearEachImpl in unmapped/support/ScatterTable62c000.h (this project, CC0-1.0).
#include "BindPolicy14897b0.h"

namespace
{
// Takes the objects off a handle, unless it is the handle that stands for nothing.
struct UnbindEntry14897b0
{
    void operator()(void** a_key, Host_1488420*)
    {
        void* const handle = *a_key;
        if (handle != emptyHandle) {
            MemContext_1488420 context(kBindContext14897b0);
            bindInterface->RemoveAllBoundObjects(handle);
        }
    }

    BindInterface14897b0* bindInterface;  // 00
    void*                 emptyHandle;    // 08
};
}  // namespace

// Removes every binding while the table is locked.
void BindPolicy14897b0::Function14897b0()
{
    MemContext_1488420 context(kBindContext14897b0);
    Slot04();
    const BSSpinLockGuard guard(lock);
    void* const                 emptyHandle = vm->GetSubObj168()->GetTarget18();
    UnbindEntry14897b0          unbind{ bindInterface, emptyHandle };
    table.ClearEach(unbind);
}
