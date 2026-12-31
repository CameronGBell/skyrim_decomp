// Source exposure: mixed (type names and CrashLogger PDB names through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; queue dispatch follows RelayComposite1421720::CallbackQueues1421720::Add (unmapped/support/RelayComposite1421720.h, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x141b1d0 Function141b1d0
// Adapted bodies: CallbackQueues_141b1d0::Add from CallbackQueues1421720::Add in unmapped/support/RelayComposite1421720.h (CC0-1.0); bnet::UniquePtr in unmapped/support/UniquePtr.h.
#include "FreeFunction_141b1d0.h"

// Handles a completed request result, moves params into the stored callback, and queues or runs it.
void Function141b1d0(Proxy_141b1d0* a_proxy, Params_141b1d0&& a_params)
{
    if (a_params.result == 0) {
        a_proxy->OnSuccess(a_params.response);
        GetGlobalHub_141b1d0()->target->Invoke();
    }
    a_proxy->callback->params = std::move(a_params);
    a_proxy->queues.Add(std::move(a_proxy->callback));
}
