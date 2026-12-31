// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; through the included shared headers, sibling symbol-file names, sibling sources and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf7bf00 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7bf00.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// kParticleMemory: GUESS(low)
// 0xf98c30 NiParticleSystem::CreateClone
// CI hash: 0xf98c30 ?CreateClone@NiParticleSystem@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiParticleSystem_f98c30.h"

#include "bscore/AutoMemContext.h"

// guess: the allocation context of the particle library; the clone functions of its modifiers select the same number.
constexpr std::uint32_t kParticleMemory = 0x42;

// Makes a new particle system with a copy of this one's members. The allocations count for the particle library.
NiObject* NiParticleSystem::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kParticleMemory);
    NiParticleSystem* clone = new NiParticleSystem();
    CopyMembers(clone, a_cloning);
    return clone;
}
