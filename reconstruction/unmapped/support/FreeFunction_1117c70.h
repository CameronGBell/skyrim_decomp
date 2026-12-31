// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, CrashLogger names and 2013 linker map names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry1117c70, id, flags, value, List1117c70, unk00, entries: GUESS(low) STANDIN; only the first value comes from the caller.
// ResetEntries, a_list, a_id: GUESS(low); clears the array and inserts one entry.
#pragma once

#include "bshavok/hkReferencedObject_af3a50.h"

struct Entry1117c70
{
    std::uint16_t id;     // 00
    std::uint16_t flags;  // 02
    std::uint32_t value;  // 04
};

struct List1117c70
{
    std::uint64_t          unk00;    // 00
    hkArray<Entry1117c70> entries;  // 08
};

void ResetEntries(List1117c70& a_list, std::uint16_t a_id);
