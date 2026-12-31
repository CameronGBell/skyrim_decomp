// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation through the merged NiTStringTemplateMap_f7e1e0.h, for names only; the FNV and Fallout 3 siblings, named by the origin check only; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1dd010 TESActorBase::HasTemplateLoop
// Adapted bodies: none
#include "TESActorBase_1dd010.h"

// Follows the chain of templates. The actors passed on the way are noted in a map, which the outermost call empties again.
bool TESActorBase::HasTemplateLoop()
{
    static NiTMap<TESForm*, bool> visited;
    if (baseTemplateForm && baseTemplateForm->formType == kActorBaseType) {
        ++g_templateLoopDepth21a37dc;
        visited.SetAt(this, true);
        bool wasVisited;
        bool hasLoop;
        if (visited.GetAt(baseTemplateForm, wasVisited) && wasVisited) {
            hasLoop = true;
        } else {
            hasLoop = static_cast<TESActorBase*>(baseTemplateForm)->HasTemplateLoop();
        }
        if (--g_templateLoopDepth21a37dc == 0) {
            visited.RemoveAll();
        }
        return hasLoop;
    }
    return false;
}
