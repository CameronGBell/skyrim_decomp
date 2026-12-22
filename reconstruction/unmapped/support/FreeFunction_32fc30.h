// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function32fc30, g_tls32fc30, g_tag32fc30, g_ctx32fc30, Helper90f1b0: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) bool g_tls32fc30;  // external: tls:0x600
extern const char g_tag32fc30[];             // external: 0x18382f8
extern void* g_ctx32fc30;                    // external: 0x31dfb70

void Helper90f1b0(void* a_ctx, const char* a_tag, ...);  // external: 0x90f1b0

bool Function32fc30(void* a_unused0, void* a_unused1, void* a_unused2, const double* a_val);  // compared: 0x32fc30
