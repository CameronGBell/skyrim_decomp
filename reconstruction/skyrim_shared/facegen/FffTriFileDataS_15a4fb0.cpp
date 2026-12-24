// Source exposure: mixed (the 2013 linker map; CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: this author's own unit for 0x15a4f50 (skyrim_shared/facegen/FffTriFileDataS_15a4f50, same change), which returns another member.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body and GetDiffMorph, from 0x15a4f50 (skyrim_shared/facegen/FffTriFileDataS_15a4f50, same change)
// 0x15a4fb0 FffTriFileDataS_15a4fb0::GetDMDestVertexCount
// CI hash: 0x15a4fb0 ?GetDMDestVertexCount@FffTriFileDataS_15a4fb0@@QEBAII@Z
#include "FffTriFileDataS_15a4fb0.h"

// Returns the destination vertex count of a difference morph, or 0 when its address is null.
std::uint32_t FffTriFileDataS_15a4fb0::GetDMDestVertexCount(std::uint32_t a_index) const
{
    CompactingStoreAccessor_ce4800 accessor;
    const FffTriDiffMorphS* morph = GetDiffMorph(accessor, a_index);
    return morph ? morph->destVertexCount : 0;
}
