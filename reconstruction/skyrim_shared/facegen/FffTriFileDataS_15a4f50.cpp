// Source exposure: mixed (the 2013 linker map; CrashLogger PDB names; the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x15a4f50 FffTriFileDataS_15a4f50::GetDMVertexCount
// CI hash: 0x15a4f50 ?GetDMVertexCount@FffTriFileDataS_15a4f50@@QEBAII@Z
#include "FffTriFileDataS_15a4f50.h"

// Returns the vertex count of a difference morph, or 0 when its address is null.
std::uint32_t FffTriFileDataS_15a4f50::GetDMVertexCount(std::uint32_t a_index) const
{
    CompactingStoreAccessor_ce4800 accessor;
    const FffTriDiffMorphS* morph = GetDiffMorph(accessor, a_index);
    return morph ? morph->vertexCount : 0;
}
