// Source exposure: mixed (community headers; run-time type information; the pinned image listing; through the included EntryDBBase_20bd20.h also one community source file, names of the 2013 linker map, CrashLogger PDB names, none taken, and Fallout 4 sibling bodies seen only as scan results).
// Code origin: the body is adapted from this project's units named in the header; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x247820 BSResource::EntryDBBase<Traits247820>::BeginLoad
// CI hash: 0x247820 ?BeginLoad@?$EntryDBBase@UTraits247820@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits247820@@@2@AEAI@Z
// 0x5207b0 BSResource::EntryDBBase<Traits5207b0>::BeginLoad
// CI hash: 0x5207b0 ?BeginLoad@?$EntryDBBase@UTraits5207b0@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraits5207b0@@@2@AEAI@Z
// 0xbc90b0 BSResource::EntryDBBase<Traitsbc90b0>::BeginLoad
// CI hash: 0xbc90b0 ?BeginLoad@?$EntryDBBase@UTraitsbc90b0@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraitsbc90b0@@@2@AEAI@Z
// 0xfd5730 BSResource::EntryDBBase<Traitsfd5730>::BeginLoad
// CI hash: 0xfd5730 ?BeginLoad@?$EntryDBBase@UTraitsfd5730@@@BSResource@@QEAA?AW4ErrorCode@2@PEAV?$Entry@UTraitsfd5730@@@2@AEAI@Z
// Adapted bodies: none in this file; see EntryDBBase_5207b0.h.
#include "EntryDBBase_5207b0.h"

// The databases that begin a load this way.
template BSResource::ErrorCode BSResource::EntryDBBase<Traits247820>::BeginLoad(BSResource::Entry<Traits247820>*, std::uint32_t&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traits5207b0>::BeginLoad(BSResource::Entry<Traits5207b0>*, std::uint32_t&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traitsbc90b0>::BeginLoad(BSResource::Entry<Traitsbc90b0>*, std::uint32_t&);
template BSResource::ErrorCode BSResource::EntryDBBase<Traitsfd5730>::BeginLoad(BSResource::Entry<Traitsfd5730>*, std::uint32_t&);
