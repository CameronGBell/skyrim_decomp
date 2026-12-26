// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78a420 ForEachActor<SplitActors>
// CI hash: 0x78a420 ??$ForEachActor@VSplitActors@@@@YA?AW4ForEachResult@@AEBV?$BSTArray@V?$BSPointerHandle@VActor@@@@VBSTArrayHeapAllocator@@@@AEBVSplitActors@@@Z
// Adapted bodies: none.
#include "ProcessLists_78a420.h"

// Splits the actors into two lists.
template ForEachResult ForEachActor(const ActorHandleArray& a_handles, const SplitActors& a_function);
