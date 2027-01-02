// Source exposure: mixed (community declarations; CrashLogger PDB names; F4 sibling names and F3/F4 sibling bodies the origin check flagged as similar, not opened; the pinned image listing; declarations of the included project headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; uses the included project headers for arrays, handle lookup, and condition parameters.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3dc4e0 Function3dc4e0
// CI hash: 0x3dc4e0 ?Function3dc4e0@@YAXPEAVTESDataHandler@@EAEAVGetAllGoodLocationsFunctor@@@Z
// Adapted bodies: none.
#include "FreeFunction_3dc4e0.h"

// Iterates all forms of the requested type in the data handler and invokes the location-filtering functor on each.
void Function3dc4e0(TESDataHandler* a_handler, std::uint8_t a_type, GetAllGoodLocationsFunctor& a_functor)
{
    for (BSTArray<TESForm*>::iterator it = a_handler->formArrays[a_type].begin();
         it != a_handler->formArrays[a_type].end();
         ++it) {
        a_functor(*it);
    }
}
