// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadOrder: EXE_RTTI; declared or labelled in the included header
// g_disableModText, g_enableModText, g_unlikeText, g_likeText, ItemsOf, a_entry: GUESS(low)
#pragma once

#include "HostValue.h"
#include "OfflineLoadOrder_15def90.h"

// The keys of the hint texts.
extern const char g_disableModText[];  // data at 0x1b58630
extern const char g_enableModText[];   // data at 0x1b58640
extern const char g_unlikeText[];      // data at 0x1b5a094
extern const char g_likeText[];        // data at 0x1b5a070

// The texts of the content of a line; none for a line that has no content or has made its own.
inline std::vector<std::string> ItemsOf(const LoadOrderEntry* a_entry)
{
    if (!a_entry->ownsContent && a_entry->content) {
        return a_entry->content->unk128;
    }
    return std::vector<std::string>();
}
