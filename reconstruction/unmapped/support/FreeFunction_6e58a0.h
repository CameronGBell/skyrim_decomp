// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community names, names from symbol maps, run-time type information of the image through the included headers).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// kScriptJobList, kQueueBudget, Function6e58a0, machine, list, scope: GUESS(low)
// g_21a36e0, DrainPostRenderQueue, BSTSmartPointer, BSScript, IVirtualMachine, impl, JobList, GetJobListByIndex, JobScope, TasksToJobs, Submit, Finish, CallClear: from the included headers, labelled there
#pragma once

#include "../../bsscript/SkyrimVM.h"
#include "FreeFunction_6e6250.h"

constexpr std::int32_t kScriptJobList = 1;
constexpr float        kQueueBudget = 0.5f;  // guess: how much time the queue may take

// guess: a job of the engine. It does not use what it is handed; that it is handed something is a guess, as with Job_Face_morphing.
void Function6e58a0(void*);  // compared: 0x6e58a0
