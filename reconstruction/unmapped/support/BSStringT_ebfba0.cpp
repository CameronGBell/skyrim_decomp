// Source exposure: mixed (the pinned image listing; through MemoryManager.h, community headers and sibling symbol-file names; through BSStringT_10d660.h, sibling game-code names, the public Fallout 4 sibling, named by the origin check only).
// Code origin: wide-character adaptation of bscore/BSStringT_10d710.h at 6b6d607a4f checked against the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xebfba0 BSStringT<wchar_t, -1, DynamicMemoryManagementPol>::Set
// CI hash: 0xebfba0 ?Set@?$BSStringT@_W$0?0VDynamicMemoryManagementPol@@@@QEAA_NPEB_WI@Z
// Adapted bodies: Set and string helpers from bscore/BSStringT_10d710.h at 6b6d607a4f.
#include "BSStringT_ebfba0.h"

template bool BSStringT<wchar_t, -1, DynamicMemoryManagementPol>::Set(const wchar_t*, unsigned int);
