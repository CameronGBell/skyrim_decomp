// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfb3780 NiPSysMeshEmitter::NiPSysMeshEmitter
// Adapted bodies: none
#include "NiPSysMeshEmitter_fb3780.h"

// Constructs the mesh particle emitter, initializes its geometry and primitive arrays, and copies the default emit axis.
NiPSysMeshEmitter::NiPSysMeshEmitter()
    : MeshEmitterBase()
    , geomArray(1, 2)
    , primArray(0, 1)
    , fieldA0(nullptr)
    , emitAxis(gDefaultEmitAxis)
{
}
