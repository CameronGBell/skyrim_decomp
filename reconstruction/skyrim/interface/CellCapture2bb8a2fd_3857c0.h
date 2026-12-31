// Source exposure: mixed (the pinned image listing; through ConsoleLog_90f1b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellCapture2bb8a2fd: GUESS(low) STANDIN; only what these functions need is declared
// FindTextIgnoreCase_226a70, g_consoleLog31dfb70, g_exteriorTitle, g_twoNameFormat, g_oneNameFormat, filter, titlePrinted: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "skyrim/interface/ConsoleLog_90f1b0.h"

// Returns the first place where the part occurs in the text, or null; upper and lower case count as equal.
// noexcept: a guess about the callee; the terminate state in the target's exception data covers only the later calls,
// which suggests that this one cannot throw
const char* FindTextIgnoreCase_226a70(const char* a_text, const char* a_part) noexcept;  // callee at 0x226a70

extern ConsoleLog* g_consoleLog31dfb70;       // data at 0x31dfb70
extern const char  g_exteriorTitle[];  // data at 0x1840c08
extern const char  g_twoNameFormat[];  // data at 0x1840c30
extern const char  g_oneNameFormat[];  // data at 0x1840c40

// What the lambda captures.
struct CellCapture2bb8a2fd
{
    const char* filter;        // 00
    bool*       titlePrinted;  // 08

    // noexcept: the target's exception data has a terminate state that covers the calls of this function
    void operator()(const char* a_editorID, const char* a_name) const noexcept
    {
        if (a_editorID && FindTextIgnoreCase_226a70(a_editorID, filter)) {
            if (!*titlePrinted) {
                g_consoleLog31dfb70->Function90f1b0(g_exteriorTitle);
                *titlePrinted = true;
            }
            if (a_name) {
                g_consoleLog31dfb70->Function90f1b0(g_twoNameFormat, a_name, a_editorID);
            } else {
                g_consoleLog31dfb70->Function90f1b0(g_oneNameFormat, a_editorID);
            }
        }
    }
};
