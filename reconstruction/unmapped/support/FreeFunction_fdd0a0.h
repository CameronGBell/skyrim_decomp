// Source exposure: mixed (CrashLogger PDB function name; Windows API names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EnumFunc: CRASHLOGGER_PDB(59818@2026.10.24)
// GetClassNameA, GetWindowTextA, gButtonClassName, gCancelCaption, kWindowTextSize, a_window, a_result, a_text, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The size of the buffer a window's class name or caption is read into.
constexpr int kWindowTextSize = 0x104;

extern "C" __declspec(dllimport) int GetClassNameA(void* a_window, char* a_text, int a_size);
extern "C" __declspec(dllimport) int GetWindowTextA(void* a_window, char* a_text, int a_size);

extern const char gButtonClassName[];  // the window class of a button
extern const char gCancelCaption[];    // the caption of the Cancel button

int EnumFunc(void* a_window, std::intptr_t a_result);  // compared: 0xfdd0a0
