// Source exposure: mixed (community declarations and CrashLogger PDB names, through FreeFunction_190fa0.h; the pinned image listing; Fallout 4 sibling similarity).
// Code origin: original reconstruction from the pinned image listing; it follows the merged 0x190fa0, which does the same and puts the bound in a room
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x190d30 CreateMultiBound190d30
// CI hash: 0x190d30 ?CreateMultiBound190d30@@YAPEAVBSMultiBound@@V?$BSPointerHandle@VTESObjectREFR@@@@@Z
// Adapted bodies: none
#include "FreeFunction_190d30.h"

// Resolves the handle, builds the shape from the reference and puts it in a new multibound.
BSMultiBound* CreateMultiBound190d30(BSPointerHandle<TESObjectREFR> a_handle)
{
    // 0x6B: the memory context the function sets; what it stands for is not known
    ScopedMemoryContext context(0x6B);
    BSMultiBound* bound = nullptr;

    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> ref(a_handle);
    if (ref) {
        BSMultiBoundShape* const shape = MakeMultiBoundShape(*ref);
        bound = new BSMultiBound();
        bound->data = shape;
    }
    return bound;
}
