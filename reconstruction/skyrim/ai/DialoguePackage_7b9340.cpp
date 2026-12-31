// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7b9340 DialoguePackage::Function7b9340
// CI hash: 0x7b9340 ?Function7b9340@DialoguePackage@@QEAAX_N@Z
// Adapted bodies: none
#include "DialoguePackage_7b9340.h"

// Stores the flag. While both actors of the dialogue exist and the first one has a process, the second one
// is given this package (guess: slot 0xDF takes it) and stops moving.
void DialoguePackage::Function7b9340(bool a_unk0FC)
{
    unk0FC = a_unk0FC;
    const ActorPointer18ff80 first(unk0E8);
    // The lookup works on a copy of the second handle.
    const ActorHandle secondHandle(unk0EC);
    const ActorRefPtr second(secondHandle);
    if (first && second && first->currentProcess) {
        second->VFunc6F8(this, false, true);
        second->StopMoving(1.0f);
    }
}
