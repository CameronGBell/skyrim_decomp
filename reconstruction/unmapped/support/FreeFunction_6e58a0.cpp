// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community names, names from symbol maps, run-time type information of the image through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: the lookup of the list, the scope and the last three calls repeat Job_Face_morphing of the merged unmapped/support/FreeFunction_6e6250.cpp.
// 0x6e58a0 Function6e58a0
#include "FreeFunction_6e58a0.h"

// Works through a queue of the script machine for a limited time, lets the machine put its jobs on their job list, then submits the list, finishes it and clears it.
void Function6e58a0(void*)
{
    g_21a36e0->DrainPostRenderQueue(kQueueBudget);
    BSTSmartPointer<BSScript::IVirtualMachine> machine;
    machine = g_21a36e0->impl;  // assigned, because the merged pointer class is copied without counting when it is constructed from another one
    JobList* const list = GetJobListByIndex(kScriptJobList);
    {
        JobScope scope(list);
        machine->TasksToJobs(*list);
    }
    list->Submit(nullptr, false);
    list->Finish();
    list->CallClear();
}
