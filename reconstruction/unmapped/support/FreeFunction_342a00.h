// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function342a00, g_tlsPointer630, g_tlsValue614, g_tlsPointer638: GUESS(low); named after their places in the thread-local block
#pragma once

#include <cstdint>

// Per-thread values; what they stand for is not known.
extern __declspec(thread) std::int32_t g_tlsValue614;
extern __declspec(thread) void*        g_tlsPointer630;
extern __declspec(thread) void*        g_tlsPointer638;

void Function342a00();  // compared: 0x342a00
