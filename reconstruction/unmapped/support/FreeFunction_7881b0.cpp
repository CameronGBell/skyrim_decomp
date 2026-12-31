// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through ProcessListMovementInterface_779f00.h: 2013 map names and sibling sources, labelled there).
// Code origin: original reconstruction from the pinned image listing; the loops are those of the merged ProcessListMovementInterface_779f00.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7881b0 Function7881b0
// CI hash: 0x7881b0 ?Function7881b0@@YAXAEAVProcessLists@@AEAUIMovementControllerNPCFunctor@@@Z
// Adapted bodies: none
#include "FreeFunction_7881b0.h"

// Walks the high list with the shared loop.
void Function7881b0(ProcessLists& a_lists, IMovementControllerNPCFunctor& a_functor)
{
    ForEachControllerOfActors(a_lists, a_functor);
}
