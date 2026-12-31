// Source exposure: mixed (type names in the pinned image and CrashLogger PDB function boundaries through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the adding to the queues and the owning pointer are adapted from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1423be0 Handler1423af0::OnResult_1423be0
// CI hash: 0x1423be0 ?OnResult_1423be0@Handler1423af0@@QEAAXAEBVResult_1281140@@@Z
// Adapted bodies: CallbackQueues1421720::Add, from unmapped/support/RelayComposite1421720.h; ~UniquePtr and the move of bnet::UniquePtr, from unmapped/support/UniquePtr.h (all this project, CC0-1.0).
#include "Handler1423af0_1423be0.h"

// The collected bytes.
static inline char* Text(const Buffer_1471170& a_buffer)
{
    return static_cast<char*>(a_buffer.data);
}

// guess: adds the piece that has arrived to the text and asks for the next one. After the last piece, or when the result tells of an error, it reports to the callback.
void Handler1423af0::OnResult_1423be0(const Result_1281140& a_result)
{
    if (!a_result.error) {
        const std::size_t pieceSize = GetChunk(a_result)->count;
        received += pieceSize;
        if (GetChunk(a_result)->IsLast()) {
            Text(*text)[received] = 0;
            isComplete = true;
            GetClientQueues().Add(std::move(callback));
        } else {
            Function1471170(text, received + kPieceSize + 1);
            ReadNext12ed9c0(GetChunk(a_result), Text(*text) + received, kPieceSize);
        }
    } else {
        callback->params.result = reinterpret_cast<std::uint64_t>(a_result.error);
        GetClientQueues().Add(std::move(callback));
    }
}
