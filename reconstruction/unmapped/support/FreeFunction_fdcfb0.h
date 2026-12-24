// Source exposure: mixed (Windows API names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function_fdcfb0, gYesToAllCaption, g_cbtHook, kHookActivate, kYesButtonId, kNoButtonId: GUESS(low)
// CallNextHookEx, UnhookWindowsHookEx, GetDlgItem, EnumChildWindows, SetWindowTextA, EnumWindowsCallback: GUESS(low)
// a_hook, a_code, a_window, a_param, a_dialog, a_id, a_callback, a_text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_fdd0a0.h"

// The hook code for a window about to be activated, and the dialog's Yes and No button ids.
constexpr int kHookActivate = 5;
constexpr int kYesButtonId = 6;
constexpr int kNoButtonId = 7;

using EnumWindowsCallback = int (*)(void* a_window, std::intptr_t a_param);

extern "C" __declspec(dllimport) std::intptr_t CallNextHookEx(void* a_hook, int a_code, void* a_window, std::intptr_t a_param);
extern "C" __declspec(dllimport) int UnhookWindowsHookEx(void* a_hook);
extern "C" __declspec(dllimport) void* GetDlgItem(void* a_dialog, int a_id);
extern "C" __declspec(dllimport) int EnumChildWindows(void* a_window, EnumWindowsCallback a_callback, std::intptr_t a_param);
extern "C" __declspec(dllimport) int SetWindowTextA(void* a_window, const char* a_text);

extern const char gYesToAllCaption[];  // the new caption of the Cancel button
extern void* g_cbtHook;  // 0x332def0

std::intptr_t Function_fdcfb0(int a_code, void* a_window, std::intptr_t a_param);  // compared: 0xfdcfb0
