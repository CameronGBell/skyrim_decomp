// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function377c90, LogSink_377c90, g_tlsFlag_377c90, g_logSink_377c90, g_msg_377c90, Write_90f1b0: GUESS(low)
#pragma once

#include <cstdint>

struct LogSink_377c90
{
    void Write_90f1b0(const char* a_msg);  // 0x90f1b0
};

extern __declspec(thread) std::uint8_t g_tlsFlag_377c90;  // tls:0x600
extern LogSink_377c90* g_logSink_377c90;                  // rva: 0x31dfb70
extern const char g_msg_377c90[];                         // rva: 0x1841a98

bool Function377c90();  // compared: 0x377c90
