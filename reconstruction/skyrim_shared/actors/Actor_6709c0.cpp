// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names and layouts; a merged unit; through the included header, the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6709c0 Actor::Func162
// CI hash: 0x6709c0 ?Func162@Actor@@QEAAXXZ
// processHandles, object: GUESS(low)
#include "Actor_6709c0.h"

// Hands the models of the worn objects and of the reference itself over to the actor's process.
void Actor::Func162()
{
    if (currentProcess) {
        ModelHandleList* const processHandles = currentProcess->GetHandleList();
        biped->ForEachObject([processHandles](BIPOBJECT& object) {
            if (object.handleList.count != 0) {
                object.handleList.MoveTo(processHandles);
                object.handleList.Clear(true);
            }
        });

        GetLoadedData()->handleList.MoveTo(currentProcess->GetHandleList());
        GetLoadedData()->handleList.Clear(true);
    }
}
