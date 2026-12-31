// Source exposure: mixed (the pinned image listing; the merged bsscript/BSTScatterTableBase_9bb380.cpp; the sources of the included bsscript/BSTScatterTableBase_9bb380.h, community declarations and 2013 linker map names among them, labelled there).
// Code origin: written from the pinned image listing; the steps are those of the merged BSTScatterTableBase_9bb380.cpp; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTScatterTableBase<std::uint32_t, std::uint32_t>::ReleaseEntries and KillTable follow those of the merged BSTScatterTableBase_9bb380.cpp
// BSTScatterTableBase, KillTable, ReleaseEntries, ClearEachImpl, entries, g_memoryManager, g_memoryManagerState, MemoryManagerReady, EnsureInit, Free: from bsscript/BSTScatterTableBase_9bb380.h, labelled there
// PassTable1561d70, Leaf1562020Pass, a_key, a_value, storage: GUESS(low)
#pragma once

#include <cstdint>

#include "BSTScatterTableBase_9bb380.h"

// A table that maps one 32-bit number to another.
using PassTable1561d70 = BSTScatterTableBase<std::uint32_t, std::uint32_t>;

template <> void PassTable1561d70::ReleaseEntries();
// The primary template in the included header declares KillTable noexcept; this declaration has to repeat it (else error C2382).
// noexcept: The compared cleanup terminates if storage release unwinds (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
template <> void PassTable1561d70::KillTable() noexcept;

// Called for every entry that goes: ClearEachImpl of the merged header passes the key and the value. The merged unit of this address in unmapped/leaves has an empty body and is declared without the two arguments.
// noexcept: the terminate state of KillTable is live at this call; the later calls into the memory manager must have their exception-table entry; the callee returns at once, so nothing in its code can throw (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void Leaf1562020Pass(const std::uint32_t& a_key, const std::uint32_t& a_value) noexcept;  // callee at 0x1562020
