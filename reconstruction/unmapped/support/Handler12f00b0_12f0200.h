// Source exposure: mixed (type names in the pinned image and CrashLogger PDB function boundaries through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the adding to the queues and the owning pointer are adapted from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: CallbackQueues1421720::Add, from unmapped/support/RelayComposite1421720.h; ~UniquePtr and the move of bnet::UniquePtr, from unmapped/support/UniquePtr.h (all this project, CC0-1.0).
// Handler12f00b0, OnResult_12f0200: GUESS(low) STANDIN; declared in the included Notifier12f00b0.h
// bnet::FileChunk, IsLast: declared and labelled in the included header CallableBase_12ec1e0.h
// ReadNext12ed9c0: GUESS(low) STANDIN; the merged FreeFunction_12eb060.h declares it for its base class and without the result that is tested here
// GetChunk, Data, held, before, total, a_stream, a_buffer, a_size, a_result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CallableBase_12ec1e0.h"
#include "FreeFunction_12f0800.h"
#include "Handler12f0020_12f04f0.h"
#include "Notifier12f00b0.h"

// guess: asks for the next piece, and returns zero unless that fails.
std::uint64_t ReadNext12ed9c0(bnet::FileChunk* a_stream, const void* a_buffer, std::size_t a_size);  // callee at 0x12ed9c0

// The response of this result is a piece of a file.
inline bnet::FileChunk* GetChunk(const Result_1281140& a_result)
{
    return static_cast<bnet::FileChunk*>(a_result.response.get());
}
