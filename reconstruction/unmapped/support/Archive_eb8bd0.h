// Source exposure: mixed (pinned image, community headers, sibling source and symbol names via bssystem/Archive_eb4ba0.h).
// Code origin: original reconstruction with the project archive declarations and helpers.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UnkEB8BD0, a_dirIndex, _readFn, _absoluteCurrentPos, unk210, unk218, seek: from bssystem/Archive_eb4ba0.h, labelled there
// MemoryManager, Instance, Allocate, Deallocate: from bscore/MemoryManager.h, labelled there
// ReadNameBytes, FreeName, archive, buffer, count, length, size, directoryTotal, fileTotal, unit, g_fromStart_eb8bd0, g_fromCurrent_eb8bd0, i: GUESS(low); directory names are length-prefixed
// Archive, BSArchiveHeader, BSDirectoryEntry, BSFileEntry, TestBit, directoryCount, directories, statusFlags, flags: from bssystem/Archive_eb4ba0.h, labelled there
#pragma once
#include "../../bssystem/Archive_eb4ba0.h"
#include "../../bscore/MemoryManager.h"

extern const int g_fromStart_eb8bd0;
extern const int g_fromCurrent_eb8bd0;
