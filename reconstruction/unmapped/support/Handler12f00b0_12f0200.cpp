// Source exposure: mixed (type names in the pinned image and CrashLogger PDB function boundaries through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the adding to the queues and the owning pointer are adapted from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f0200 Handler12f00b0::OnResult_12f0200
// CI hash: 0x12f0200 ?OnResult_12f0200@Handler12f00b0@@QEAAXAEBVResult_1281140@@@Z
// Adapted bodies: CallbackQueues1421720::Add, from unmapped/support/RelayComposite1421720.h; ~UniquePtr and the move of bnet::UniquePtr, from unmapped/support/UniquePtr.h (all this project, CC0-1.0).
#include "Handler12f00b0_12f0200.h"

// Where the bytes are held.
static inline std::uint8_t* Data(InlineVector127af60<std::uint8_t, 0x10>& a_buffer)
{
    return a_buffer.heap.empty() ? a_buffer.items : a_buffer.heap.data();
}

// The function at 0x12f0800 copies the information about the answer from the result into the one that the callback is given; its merged unit has stand-in types.
// guess: takes in the piece that has arrived and asks for the next one, and reports to the callback after the last piece or when a step failed.
void Handler12f00b0::OnResult_12f0200(const Result_1281140& a_result)
{
    if (!a_result.error) {
        const std::size_t held = received.count;
        const std::size_t before = held - chunkSize;
        const std::size_t total = before + GetChunk(a_result)->count;
        if (GetChunk(a_result)->IsLast()) {
            received.Resize(total);
            Function12f0800(reinterpret_cast<State_12f0800*>(callback.Get()), reinterpret_cast<const Pair_12f0800*>(&a_result.unk020));
            GetClientQueues().Add(std::move(callback));
        } else {
            received.Resize(total + chunkSize);
            const std::uint64_t code = ReadNext12ed9c0(GetChunk(a_result), Data(received) + total, chunkSize);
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
