// Source exposure: mixed (the pinned image listing; the merged BGSHazard_262530.cpp; community headers; CrashLogger PDB names and layouts; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing, in the form of the merged BGSHazard_262530.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x266630 BGSProjectile::QueueModelsImpl
// Adapted bodies: QueueModelsImpl follows BGSHazard::QueueModelsImpl of the merged skyrim_shared/forms/BGSHazard_262530.cpp, which follows a CC0-1.0 sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_d_o2.cpp:747 (BGSExplosion::QueueModelsImpl there; through the merged BGSHazard_262530.cpp)
#include "BGSProjectile_266630.h"

// Queues the projectile's own model, the model of its muzzle flash and the models of its explosion.
void BGSProjectile::QueueModelsImpl(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>& arQueued, std::uint32_t aePriority, QueuedFile* apParent)
{
    arQueued->AddRequest(this, BSModelDB::DBTraits::ArgsType(TES::GetLODMult(this)));
    arQueued->AddRequest(&muzzleFlashModel, BSModelDB::DBTraits::ArgsType(kMuzzleFlashLODMult));

    if (data.explosionType) {
        data.explosionType->QueueModelsImpl(arQueued, aePriority, apParent);
    }
}
