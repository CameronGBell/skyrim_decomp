// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the members follow the merged destructor of the class, FreeFunction_14634b0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x14666b0 HandshakeReceiveJob14666b0::Slot02
// CI hash: 0x14666b0 ?Slot02@HandshakeReceiveJob14666b0@@UEAAXXZ
// Adapted bodies: none
#include "HandshakeReceiveJob14666b0.h"

#include <utility>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"

namespace
{
constexpr std::int32_t  kLevel = 0;
constexpr std::uint64_t kTerminated = 0x2000000000013;  // the result for a socket that was terminated
}  // namespace

// Starts to receive the handshake. When the socket is already terminated, it queues the callback with an error instead.
void HandshakeReceiveJob14666b0::Slot02()
{
    if (!stream->IsTerminated()) {
        receiving = stream->Receive(buffer, &queue, callback.Get(), std::move(unk50));
        if (!Function128c360(gLogChannel_20d5020, kLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5020)) <= kLevel) {
                Obj12f8170::Function12f8170(kLevel, g_receivingFormat1b1d220, buffer.unk08, receiving.number);
            }
            if (Function128c1a0(kLevel, gLogChannel_20d5020)) {
                Obj12f81e0::Function12f81e0(kLevel, g_receivingFormat1b1d220, buffer.unk08, receiving.number);
            }
        }
    } else {
        receiving = bnet::AsyncOperationProxy(kTerminated);
        finished = true;
        const std::uint64_t number = receiving.number;
        callback->params.requestId = number;
        callback->params.result = kTerminated;
        callback->params.info = ErrorInfo146b780(g_terminatedText1b1d268);
        queue.Add(bnet::UniquePtr<bnet::BaseCallback>(std::move(callback)));
        if (!Function128c360(gLogChannel_20d5020, kLevel)) {
            if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5020)) <= kLevel) {
                Obj12f8170::Function12f8170(kLevel, g_cancelledFormat1b1d2b0, receiving.number);
            }
            if (Function128c1a0(kLevel, gLogChannel_20d5020)) {
                Obj12f81e0::Function12f81e0(kLevel, g_cancelledFormat1b1d2b0, receiving.number);
            }
        }
    }
}
