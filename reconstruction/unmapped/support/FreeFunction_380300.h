// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function380300, Function90f1b0, Log380300, g_flag380300, g_log380300, g_msgOn380300, g_msgOff380300: GUESS(low)
#pragma once

#include <cstdint>

struct Log380300;

extern bool g_flag380300;
extern Log380300* g_log380300;
extern const char g_msgOn380300[];
extern const char g_msgOff380300[];

void Function90f1b0(Log380300* a_log, const char* a_msg);
bool Function380300();
