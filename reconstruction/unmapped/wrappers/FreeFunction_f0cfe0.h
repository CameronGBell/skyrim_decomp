// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf0cfe0, g_initf0cfe0, g_indexf0cfe0, g_tablef0cfe0, Calleef0ced0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern bool g_initf0cfe0;
extern std::int32_t g_indexf0cfe0;
extern void* g_tablef0cfe0[];
void Calleef0ced0();

// Runs one-time initialization if needed and returns the currently indexed entry from a global table.
void* Functionf0cfe0();
