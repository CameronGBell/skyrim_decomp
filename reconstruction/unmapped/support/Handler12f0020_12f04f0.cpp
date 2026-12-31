// Source exposure: mixed (type names in the pinned image and CrashLogger PDB function boundaries through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the adding to the queues and the owning pointer are adapted from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f04f0 Handler12f0020::OnResult_12f04f0
// CI hash: 0x12f04f0 ?OnResult_12f04f0@Handler12f0020@@QEAAXAEBVResult_12d1760@@@Z
// Adapted bodies: CallbackQueues1421720::Add, from unmapped/support/RelayComposite1421720.h; ~UniquePtr and the move of bnet::UniquePtr, from unmapped/support/UniquePtr.h (all this project, CC0-1.0).
#include "Handler12f0020_12f04f0.h"

#include <algorithm>

// The function at 0x12f0800 copies the information about the answer from the result into the one that the callback is given; its merged unit has stand-in types.
// guess: sends the next piece for as long as something is left, and reports to the callback when nothing is left or a step failed.
void Handler12f0020::OnResult_12f04f0(const Result_12d1760& a_result)
{
    if (!a_result.error) {
        UploadStream12f04f0* const stream = static_cast<UploadStream12f04f0*>(a_result.response.get());
        if (!stream->remaining) {
            Function12f0800(reinterpret_cast<State_12f0800*>(callback.Get()), reinterpret_cast<const Pair_12f0800*>(&a_result.unk020));
            GetClientQueues().Add(std::move(callback));
        } else {
            const std::uint8_t* const next = data + size - stream->remaining;
            const std::uint64_t code = Function133e500(reinterpret_cast<Request133e500*>(stream), const_cast<std::uint8_t*>(next),
                reinterpret_cast<void*>((std::min)(stream->remaining, chunkSize)));
            if (code) {
                callback->params.result = code;
                GetClientQueues().Add(std::move(callback));
            }
        }
    } else {
        callback->params.result = reinterpret_cast<std::uint64_t>(a_result.error);
        Function12f0800(reinterpret_cast<State_12f0800*>(callback.Get()), reinterpret_cast<const Pair_12f0800*>(&a_result.unk020));
        GetClientQueues().Add(std::move(callback));
    }
}
