// Source exposure: mixed (the shared handle and extra data headers, including their F3 and F4 sibling and FO4 symbol references; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x73d270 MountInteraction::Function73d270
// Adapted bodies: none in this file; the included headers disclose their own.
#include "MountInteraction_73d270.h"

// Attach the interaction to the live rider and record the change.
void MountInteraction::Function73d270(RefrInteraction* interaction)
{
    const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> ref(riderHandle);
    if (ref) {
        ref->extraList.SetInteractionData(interaction);
        ref->AddChange(kChange80000000);
    }
}
