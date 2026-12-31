// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkbAssetLoader_b2c290.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb2c290 AnimationLoader::LoadAnimations
// CI hash: 0xb2c290 ?LoadAnimations@AnimationLoader@@SAXPEBVhkbCharacterStringData@@PEAVhkbAnimationBindingSet@@PEAVhkbAssetLoader@@PEBDPEAX4@Z
// Adapted bodies: none.
#include "AnimationLoader_b2c290.h"

// Loads every animation of a character that is not loaded yet, with its triggers.
void AnimationLoader::LoadAnimations(const hkbCharacterStringData* a_strings, hkbAnimationBindingSet* a_set, hkbAssetLoader* a_loader, const char* a_folder, void* a_triggers, void* a_skeleton)
{
    if (!a_strings) {
        return;
    }
    if (a_set->bindings._size != 0) {
        return;
    }
    const std::int32_t count = a_strings->animationNames._size;
    const std::int32_t fileCount = a_strings->animationFilenames._size;
    for (std::int32_t i = 0; i < count; i++) {
        const char* name = GetText(a_strings->animationNames._data[i]);
        if (i < fileCount) {
            const char* filename = GetText(a_strings->animationFilenames._data[i]);
            if (filename) {
                name = filename;
            }
        }
        if (name) {
            hkbAnimationBindingWithTriggers* binding = new hkbAnimationBindingWithTriggers();
            binding->binding = static_cast<hkaAnimationBinding*>(a_loader->Load(a_folder, name, g_animationBindingClass));
            if (binding->binding && binding->binding->animation && binding->binding->animation->type == kPredictiveCompressed) {
                static_cast<hkaPredictiveCompressedAnimation*>(binding->binding->animation)->SetSkeleton(a_skeleton);
            }
            a_set->bindings.pushBack(binding);
            if (binding->binding && a_triggers) {
                binding->AddTriggers(a_triggers);
            }
        }
    }
}
