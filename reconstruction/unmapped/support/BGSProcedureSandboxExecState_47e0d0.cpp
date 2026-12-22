// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x47e0d0 BGSProcedureSandboxExecState::Func3
// Adapted bodies: none
#include "BGSProcedureSandboxExecState_47e0d0.h"

// Releases the sandbox execution state array, notifies and clears item40, and notifies and clears item28.
void BGSProcedureSandboxExecState::Func3()
{
    Function482320(this);
    array10.Clear();
    Item40_47e0d0* i40 = item40;
    if (i40 != nullptr)
    {
        void* key = i40->vtbl->slot05(i40);
        Handler_47e0d0* handler = Function45adc0()->Function45d070(key);
        if (handler != nullptr)
        {
            handler->vtbl->slot02(handler, i40);
        }
    }
    item40 = nullptr;
    Item28_47e0d0* i28 = item28;
    if (i28 != nullptr)
    {
        void* key = i28->vtbl->slot13(i28);
        Handler_47e0d0* handler = Function449860()->Function461a70(key);
        if (handler != nullptr)
        {
            handler->vtbl->slot02(handler, i28);
        }
    }
    item28 = nullptr;
}
