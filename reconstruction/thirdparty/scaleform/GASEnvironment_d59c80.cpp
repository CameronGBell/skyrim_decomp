// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd59c80 GASEnvironment::GASEnvironment
// CI hash: 0xd59c80 ??0GASEnvironment@@QEAA@XZ
// Adapted bodies: named in the header
#include "GASEnvironment_d59c80.h"

// Starts with empty stacks and without a clip to work on.
GASEnvironment::GASEnvironment() : target(nullptr), globalContext(nullptr), version(0), unk140(0)
{
}