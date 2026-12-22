// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiona25650, g_obja25650, Callee935090, Callee9350a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern std::uint8_t g_obja25650;
void Callee935090(void* a_obj);
void Callee9350a0(void* a_obj);

// Selects between two callees on a global object based on the fourth boolean argument.
void Functiona25650(void* a_unused0, void* a_unused1, void* a_unused2, bool a_flag);
