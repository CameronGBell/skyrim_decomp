// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd1d710 GASRefCountCollector::~GASRefCountCollector (scalar deleting destructor)
// CI hash: 0xd1d710 ??_GGASRefCountCollector@@UEAAPEAXI@Z
// Adapted bodies: none
#include "GASRefCountCollector_d1d710.h"

// Collects one last time, then frees the candidates.
GASRefCountCollector::~GASRefCountCollector()
{
    Collectcf3f60(nullptr);
}
