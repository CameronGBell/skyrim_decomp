// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x443160 Function443160
// Adapted bodies: none
// Function443160, g_names_20b0e50, g_stricmp_17c91e8: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const char* const g_names_20b0e50[5];
extern std::int32_t (*g_stricmp_17c91e8)(const char*, const char*);

std::int32_t Function443160(const char* a_name);
