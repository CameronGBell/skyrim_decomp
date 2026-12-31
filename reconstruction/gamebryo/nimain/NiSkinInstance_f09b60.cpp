// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the sources the included headers name; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf09b60 NiSkinInstance::GetFlattenedBoneReference
// Adapted bodies: NiSkinInstance::GetFlattenedBoneReference from the cited sibling body (CC0-1.0); the bone reference holds a plain pointer here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_e_f4.cpp:102
#include "NiSkinInstance_f09b60.h"

// A bone with an object of its own is named by it. For the others the scene is searched for the owner of the bone's world
// transform, from the root parent upwards; the part that was searched last is skipped.
bool NiSkinInstance::GetFlattenedBoneReference(std::uint32_t auiBone, BSFlattenedBoneRef& arOutBoneRef) const
{
    bool              found = false;
    NiAVObject* const bone = bones[auiBone];
    if (bone) {
        arOutBoneRef = BSFlattenedBoneRef(bone, -1);
        found = true;
    } else {
        const NiTransform* const worldTransform = boneWorldTransforms[auiBone];
        if (worldTransform) {
            NiAVObject* current = rootParent;
            NiAVObject* previous = nullptr;
            while (current && !found) {
                FindBoneByTransformVisitor visitor = { worldTransform, previous, arOutBoneRef };
                if (BSVisit::TraverseScenegraphAVObjects(current, visitor) == BSVisit::kStop) {
                    found = true;
                } else {
                    previous = current;
                    current = current->parent;
                }
            }
        }
        if (!found) {
            arOutBoneRef = BSFlattenedBoneRef(nullptr, -1);
        }
    }
    return found;
}
