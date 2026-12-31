// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names; names from momusdigital/f4_decomp@ac7151ed; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbe6520 BehaviorFileLoader::LoadSkeletonFile
// CI hash: 0xbe6520 ?LoadSkeletonFile@BehaviorFileLoader@@SAPEAVhkReferencedObject@@PEBD0AEAVhkbAssetLoader@@AEAVhkbCharacter@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "BehaviorFileLoader_be6520.h"

hkReferencedObject* BehaviorFileLoader::LoadSkeletonFile(const char* a_folder, const char* a_rigName, hkbAssetLoader& a_loader, hkbCharacter& a_character)
{
    hkReferencedObject* result = nullptr;
    // The loader hands out every file as a referenced object, but the top object of a file is a plain structure.
    const auto* const container = reinterpret_cast<const hkRootLevelContainer_b2ef70*>(a_loader.Load(a_folder, a_rigName, g_class32612d0));
    if (container) {
        const auto* const animations = static_cast<const AnimationContainer_be6520*>(container->findObjectByType(g_class32705e0.GetName(), nullptr));
        const auto* const loaded = static_cast<const hkaRagdollInstance*>(container->findObjectByType(g_class3270700.GetName(), nullptr));
        if (loaded && loaded->skeleton) {
            const hkaSkeleton* const  skeleton = loaded->skeleton;
            hkaRagdollInstance* const ragdoll =
                new hkaRagdollInstance(loaded->rigidBodies, loaded->constraints, loaded->skeleton, loaded->boneToRigidBodyMap);
            a_character.ragdollDriver->SetRagdoll(ragdoll);
            ragdoll->removeReference();
            for (auto* mapper = static_cast<hkaSkeletonMapper*>(container->findObjectByType(g_class3270100.GetName(), nullptr)); mapper;
                 mapper = static_cast<hkaSkeletonMapper*>(container->findObjectByType(g_class3270100.GetName(), mapper))) {
                if (mapper->mapping.skeletonA == skeleton) {
                    a_character.setup->ragdollToAnimationSkeletonMapper = mapper;
                }
                if (mapper->mapping.skeletonB == skeleton) {
                    a_character.setup->animationToRagdollSkeletonMapper = mapper;
                }
            }
            a_character.SetDriverBytes(false, true);
        }
        if (animations && animations->numSkeletons > 0) {
            const hkaSkeleton* const ragdollSkeleton = a_character.GetRagdoll() ? a_character.GetRagdoll()->skeleton : nullptr;
            for (std::int32_t i = 0; i < animations->numSkeletons && !result; ++i) {
                if (ragdollSkeleton != animations->skeletons[i]) {
                    result = animations->skeletons[i];
                }
            }
        }
    }
    return result;
}
