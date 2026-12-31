// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. The guarded release follows the merged header gamebryo/niparticle/NiPSysData_fab640.h.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b7850 Buffers2b7850::~Buffers2b7850
// CI hash: 0x2b7850 ??1Buffers2b7850@@QEAA@XZ
#include "Buffers2b7850.h"

// Releases the block and deletes the element.
Buffers2b7850::~Buffers2b7850()
{
    ReleaseBlock2b7850(block);
    delete element;
}
