// Source exposure: mixed (pinned image listing and run-time names, community declarations, CrashLogger names, sibling sources and symbols through merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Visit, Effect_3825e0, ScriptList_3825e0, Stats_3825e0, Line_3825e0, Format, logOutput, stats, formatEffect, formatFirst, formatSecond, noneFound, identifier, effect, handle, value, visitor, line, manager, found, unk00: GUESS(low) STANDIN; inferred from the calls and member accesses
// BSStaticStringT, QString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from bscore/BSStaticStringT_2fc9e0.h
// GetRealTimeUpdateInterval, GetGameTimeUpdateInterval: GUESS(low); names from the merged SkyrimVM_9e1f40.cpp and SkyrimVM_9e2080.cpp.
// Adapted bodies: Format follows merged unmapped/support/BSStringT_1c9390.h (project reconstruction, CC0-1.0).
// format, text, args, length: GUESS(low); the merged formatting helper
// PrintPapyrusObjectsOnMagicEffectToConsole: EXE_RTTI; unnamed namespace omitted
#pragma once

#include <cstdarg>
#include <cstdio>
#include <cstddef>
#include <cstdint>
#include "bscore/BSStaticStringT_2fc9e0.h"
#include "bsscript/SkyrimVM.h"
#include "skyrim/interface/ConsoleLog_90f1b0.h"

struct Effect_3825e0
{
    std::uint8_t unk00[0x84];
    std::uint16_t identifier;
};

struct ScriptList_3825e0 : BSScript::IForEachScriptObjectFunctor
{
    explicit ScriptList_3825e0(const BSTSmartPointer<BSScript::IVirtualMachine>& value) :
        manager(value.get()), found(false)
    {}

    virtual void Visit(void*);
    BSTSmartPointer<BSScript::IVirtualMachine> manager;
    bool found;
};

struct Stats_3825e0
{
    bool GetRealTimeUpdateInterval(std::uint64_t, float&);   // callee at 0x9e1f40
    bool GetGameTimeUpdateInterval(std::uint64_t, float&);  // callee at 0x9e2080
};

struct Line_3825e0 : BSStaticStringT<512>
{
    // Formats into temporary storage and keeps the part that fits.
    int Format(const char* format, ...)  // callee at 0x385520
    {
        char text[1024];
        std::va_list args;
        va_start(args, format);
        const int length = std::vsprintf(text, format, args);
        va_end(args);
        Set(text, 0);
        return length;
    }
};

extern Stats_3825e0* stats;
extern ConsoleLog* logOutput;
extern const char formatEffect[], formatFirst[], formatSecond[], noneFound[];

class PrintPapyrusObjectsOnMagicEffectToConsole
{
public:
    virtual ~PrintPapyrusObjectsOnMagicEffectToConsole();
    virtual int Visit(Effect_3825e0* effect);  // 01

    BSTSmartPointer<BSScript::IVirtualMachine> manager;
};
