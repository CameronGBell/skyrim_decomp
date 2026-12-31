// Source exposure: mixed (the pinned image listing; type names and CrashLogger PDB boundaries through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1466cc0 SendOperation_1466cc0::Execute_1466cc0
// CI hash: 0x1466cc0 ?Execute_1466cc0@SendOperation_1466cc0@@QEAAXXZ
// Adapted bodies: none.
#include "FreeFunction_1466cc0.h"

// Cancels and queues the callback if the channel is closed, otherwise sends the payload and logs the request.
void SendOperation_1466cc0::Execute_1466cc0()
{
    if (channel40->IsClosed()) {
        Unk_05(0x2000000000013ull);
        callback58->params.result = result.load();
        queue50.Add(bnet::UniquePtr<bnet::BaseCallback>(std::move(callback58)));
        return;
    }

    {
        ReplyHandler_1466cc0 handler{ this };
        TextCallback1435cf0  cb(handler, &DestroyCallable_146b730);
        const std::size_t    size = buffer90.size18;
        SendPayload_1466cc0  payload(buffer90.Data(), size);
        channel40->SendTo(work68, payload, &cb);
    }

    constexpr int kLevel = 0;
    if (!LogFilter_128c360(g_logChannel_1466cc0, kLevel)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(g_logChannel_1466cc0) <= kLevel) {
            Obj12f8170::Function12f8170(kLevel, g_sendFormat_1466cc0, buffer90.size18, work68.id);
        }
        if (LogSinkEn_128c1a0(kLevel, g_logChannel_1466cc0)) {
            Obj12f81e0::Function12f81e0(kLevel, g_sendFormat_1466cc0, buffer90.size18, work68.id);
        }
    }
}
