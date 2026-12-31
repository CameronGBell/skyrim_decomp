// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; names of the Fallout 4 sibling and community, CrashLogger PDB and 2013 linker map names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// bhkThreadMemorySource_10e4100, BlockPage_10e3910, Row_10e3910, MegaBlockPage_10e3910: from the included headers, labelled there
// RemovePage10e2300, IsFree10e2300, NextPage10e2300, a_row, a_page, a_block, a_head, row, count, head, page, next, previous, following, empty, guard, block, kRowPageBytes, kMegaBlockBytes, kBlockSizeBits: GUESS(low)
// BSCriticalSection, BSAutoLock: from bscore/BSCriticalSection_5eec80.h, labelled there
// ReleaseUnusedMemory, lock, rows, usedRows, allocBase: from bhkThreadMemorySource_10e4100.h, labelled there
#pragma once

#include "bshavok/bhkThreadMemorySource_10e4100.h"

// bhkThreadMemorySource_10e4100::ReleaseUnusedMemory is compared here: 0x10e2300
static_assert(offsetof(bhkThreadMemorySource_10e4100, rows) == 0x38, "bhkThreadMemorySource_10e4100::rows offset");
static_assert(offsetof(bhkThreadMemorySource_10e4100, usedRows) == 0xC0, "bhkThreadMemorySource_10e4100::usedRows offset");
