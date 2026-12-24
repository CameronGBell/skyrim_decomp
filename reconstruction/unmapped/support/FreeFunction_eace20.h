// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations written for this unit.
// SPDX-License-Identifier: CC0-1.0
// LargeInteger and QueryPerformanceCounter come from FreeFunction_eacf50.h.
// Function_eace20, g_timerNeedsStart, g_timerFrequency, g_timerStart: GUESS(low); a seconds-since-first-use timer
// QueryPerformanceFrequency: the Windows API import
#pragma once

#include "FreeFunction_eacf50.h"

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(LargeInteger* a_frequency);  // rva: 0x17c81a0

extern bool g_timerNeedsStart;          // rva: 0x20ce958
extern LargeInteger g_timerFrequency;   // rva: 0x3281308
extern LargeInteger g_timerStart;       // rva: 0x3281310

float Function_eace20();
