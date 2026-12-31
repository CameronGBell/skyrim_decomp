// Source exposure: mixed (type names in the pinned image and CrashLogger PDB function boundaries through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the adding to the queues and the owning pointer are adapted from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: CallbackQueues1421720::Add, from unmapped/support/RelayComposite1421720.h; ~UniquePtr and the move of bnet::UniquePtr, from unmapped/support/UniquePtr.h (all this project, CC0-1.0).
// Handler1423af0, OnResult_1423be0: GUESS(low) STANDIN; declared in the included Notifier1423af0.h
// kPieceSize, pieceSize, Text, a_buffer, a_result: GUESS(low)
#pragma once

#include <cstddef>

#include "Handler12f00b0_12f0200.h"
#include "Notifier1423af0.h"

// The most that is asked for at once.
constexpr std::size_t kPieceSize = 0xC800;
