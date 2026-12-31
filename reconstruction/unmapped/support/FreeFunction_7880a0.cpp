// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through ProcessListMovementInterface_779f00.h: 2013 map names and sibling sources, labelled there).
// Code origin: original reconstruction from the pinned image listing; the loops are those of the merged ProcessListMovementInterface_779f00.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7880a0 Function7880a0
// CI hash: 0x7880a0 ?Function7880a0@@YAXAEAVProcessLists@@AEAUMovementControllerFunctor779f00@@@Z
// Adapted bodies: none
#include "FreeFunction_7880a0.h"

// Walks the controllers with the shared loop, which wraps the function object in the adapter.
void Function7880a0(ProcessLists& a_lists, MovementControllerFunctor779f00& a_functor)
{
    ForEachMovementController(a_lists, a_functor);
}
