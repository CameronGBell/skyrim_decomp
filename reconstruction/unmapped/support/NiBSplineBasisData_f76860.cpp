// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// NiBSplineBasisData, NiBSplineBasisData::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// 0xf76860 NiBSplineBasisData::CreateClone
#include "NiBSplineBasisData_f76860.h"

// Allocates a cloned NiBSplineBasisData instance under memory context 0x3F and copies its basis state.
NiBSplineBasisData* NiBSplineBasisData::CreateClone(BSplineCloningProcess* process)
{
    AutoMemContext context(0x3F);
    NiBSplineBasisData* clone = new NiBSplineBasisData();
    CopyMembers(clone, process);
    clone->basisState = basisState;
    return clone;
}
