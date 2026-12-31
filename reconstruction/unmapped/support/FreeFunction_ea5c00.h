// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; unmapped/support/FreeFunction_ea4480.h and unmapped/support/FreeFunction_ea4a50.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionea5c00: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// PadThread_ea8ab0, PadThread_ea7880, g_padStarted_327f860, g_padFlag_327f862, g_padFlag_327f863, g_padFlag_327f864, g_padThread_327f850, g_padThread_327f858: GUESS(low); names chosen here
// _beginthread, a_start, a_stackSize, a_arg: GUESS(low); the import of the C runtime
// first, second: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Functionea4480, Functionea4a50: from unmapped/support/FreeFunction_ea4480.h and unmapped/support/FreeFunction_ea4a50.h, labelled there
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) std::uintptr_t __cdecl _beginthread(void(__cdecl* a_start)(void*), std::uint32_t a_stackSize, void* a_arg);  // imported from the C runtime

extern std::uintptr_t g_padThread_327f850;  // address 0x327f850
extern std::uintptr_t g_padThread_327f858;  // address 0x327f858
extern bool           g_padStarted_327f860;  // address 0x327f860
extern std::uint8_t   g_padFlag_327f862;     // address 0x327f862
extern std::uint8_t   g_padFlag_327f863;     // address 0x327f863
extern std::uint8_t   g_padFlag_327f864;     // address 0x327f864

void __cdecl PadThread_ea8ab0(void* a_arg);  // callee at 0xea8ab0; guess: the first thread of the pad library
void __cdecl PadThread_ea7880(void* a_arg);  // callee at 0xea7880; guess: the second thread of the pad library

// Sets the pad library up and starts its two threads, unless that has been done.
bool Functionea5c00();  // compared: 0xea5c00
