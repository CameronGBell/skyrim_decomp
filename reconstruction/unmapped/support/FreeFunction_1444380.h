// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1444380, Log_90f160: GUESS(low)
#pragma once

#include <cstdint>

extern const char gFormat_1b18b98[];
extern void* (*gGetStream_17c9040)(std::int32_t a_fd);
extern "C" __declspec(dllimport) __declspec(noreturn) void Abort_17c8ee0();

void Log_90f160(void* a_stream, const char* a_fmt, const void* a_arg1, std::uint32_t a_arg2, const void* a_arg3);

void Function1444380(const void* a_arg1, const void* a_arg3, std::uint32_t a_arg2);  // compared: 0x1444380
