// Source exposure: mixed (Windows API names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function_fdcc60, MessageBoxFunction, g_messageBoxFunction, g_messageBoxSuppressed, HookProcedure: GUESS(low)
// kCbtHookType, kButtonSetBits, kSystemModalBit, kTaskModalBit, kTopMostBit: GUESS(low)
// GetCurrentThreadId, SetWindowsHookExA, a_text, a_caption, a_style, a_idHook, a_procedure, a_module, a_threadId: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_fdcfb0.h"

// The hook type that sees windows being activated.
constexpr int kCbtHookType = 5;
// Message box style bits.
constexpr std::uint32_t kButtonSetBits = 0x3;
constexpr std::uint32_t kSystemModalBit = 0x1000;
constexpr std::uint32_t kTaskModalBit = 0x2000;
constexpr std::uint32_t kTopMostBit = 0x40000;

using MessageBoxFunction = std::uint32_t (*)(const char* a_text, const char* a_caption, std::uint32_t a_style);
using HookProcedure = std::intptr_t (*)(int a_code, void* a_window, std::intptr_t a_param);

extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId();
extern "C" __declspec(dllimport) void* SetWindowsHookExA(int a_idHook, HookProcedure a_procedure, void* a_module, unsigned long a_threadId);

extern MessageBoxFunction g_messageBoxFunction;  // 0x332dee0
extern bool g_messageBoxSuppressed;              // 0x20cf708

std::uint32_t Function_fdcc60(const char* a_text, const char* a_caption, std::uint32_t a_style);  // compared: 0xfdcc60
