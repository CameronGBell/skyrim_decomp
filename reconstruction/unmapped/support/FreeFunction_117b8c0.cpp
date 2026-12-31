// Source exposure: mixed (community declarations through GFxValue.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; GFxValue from bsscaleform/GFxValue.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x117b8c0 Function117b8c0
// Adapted bodies: none.
#include "FreeFunction_117b8c0.h"

// Populates a Scaleform array with input device bindings and invokes the target movie callback.
void Function117b8c0(MovieView_117b8c0* a_movie)
{
    GFxValue arrayValue;
    a_movie->CreateArray(&arrayValue);

    if (g_inputDeviceManager_117b8c0_3204b30->IsGamepadEnabled()) {
        DispatchEntry_117b8c0 entry;
        entry.movie00 = a_movie;
        entry.mode08 = 2u;
        entry.value10 = &arrayValue;
        g_dispatcher_117b8c0_31a5690->Dispatch(&entry);
    } else {
        {
            DispatchEntry_117b8c0 entry;
            entry.movie00 = a_movie;
            entry.mode08 = 1u;
            entry.value10 = &arrayValue;
            g_dispatcher_117b8c0_31a5690->Dispatch(&entry);
        }
        {
            DispatchEntry_117b8c0 entry;
            entry.movie00 = a_movie;
            entry.mode08 = 0u;
            entry.value10 = &arrayValue;
            g_dispatcher_117b8c0_31a5690->Dispatch(&entry);
        }
    }

    InvokeArgs_117b8c0 invokeArgs;
    invokeArgs.count38 = 2u;
    invokeArgs.args08[1] = arrayValue;
    a_movie->Invoke(g_methodName_117b8c0_1a9c3d8, &invokeArgs);
}
