// Source exposure: mixed (sibling sources through the included headers; community declarations; CrashLogger PDB names; symbol names from the 2013 linker map; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x29b780 BGSLocation::RevertStaticData
// CI hash: 0x29b780 ?RevertStaticData@BGSLocation@@SAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none in this file; the included headers name theirs
// kLocationContext, memoryContext, guard: GUESS(low)
#include "BGSLocation_29b780.h"

#include "bscore/AutoMemContext.h"

namespace
{
// The memory context of the location data.
constexpr std::uint32_t kLocationContext = 0x6B;
}

// Drops every saved value and keeps the table's memory.
// NOTE: original does not use the argument; the caller at 0x61cfb0 hands its own one on, as it does to the other functions that revert data.
void BGSLocation::RevertStaticData(BGSLoadGameBuffer* a_buffer)
{
    const AutoMemContext   memoryContext(kLocationContext);
    const BSWriteLockGuard guard(g_lock31a5738);
    g_table207b720.KillTable(IgnoreEntry, false);
}
