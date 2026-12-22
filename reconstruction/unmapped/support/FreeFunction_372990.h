// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function372990, Helper90f1b0, g_tlsFlag372990, g_log372990, g_msg372990: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) bool g_tlsFlag372990;  // external: tls:0x600
extern void* g_log372990;                        // external: 0x31dfb70
extern const char g_msg372990[];                 // external: 0x1840688

void Helper90f1b0(void* a_log, const char* a_msg);  // external: 0x90f1b0

bool Function372990();  // compared: 0x372990
