// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; declarations of skyrim/interface/ConsoleLog_90f1b0.h and unmapped/support/FreeFunction_382a00.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x37bff0 ConsoleFunc::handler::FunctionToggleVolumetricLighting
// ConsoleFunc, ConsoleFunc::handler, ConsoleFunc::handler::FunctionToggleVolumetricLighting: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix, ConsoleFunc__handler written as the nested class of bsscript/ConsoleFunc.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// g_consoleLog31dfb70: from unmapped/support/FreeFunction_382a00.h, labelled there
// g_toggleState, kStepCount, kText_1842848, kText_1842860, kText_1842888, kText_18428b0: GUESS(low)
#pragma once

#include "../support/FreeFunction_382a00.h"

extern int g_toggleState;  // 0x20d6d00; guess: which of the three steps is on

constexpr int kStepCount = 3;

extern const char kText_1842848[];
extern const char kText_1842860[];
extern const char kText_1842888[];
extern const char kText_18428b0[];

class ConsoleFunc
{
public:
    class handler
    {
    public:
        bool FunctionToggleVolumetricLighting();  // compared: 0x37bff0
    };
};
