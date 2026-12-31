// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. The table search follows the merged twin at 0x322130, skyrim_shared/audio/BGSMaterialType_3220d0.h.
// Adapted bodies: ParticleEffectTable::Erase, from MaterialTypeTable::Erase of the twin 0x322130 (skyrim_shared/audio/BGSMaterialType_3220d0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b56a0 BSTempEffectSPG::`scalar deleting destructor'
// CI hash: 0x4b56a0 ??_GBSTempEffectSPG@@UEAAPEAXI@Z
#include "BSTempEffectSPG_4b56a0.h"

// Takes the effect out of the table of running effects before its geometry goes.
BSTempEffectSPG::~BSTempEffectSPG()
{
    g_particleEffects20b2f28.Erase(data);
}
