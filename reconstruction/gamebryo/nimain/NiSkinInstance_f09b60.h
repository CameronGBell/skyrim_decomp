// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the sources the included headers name; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_e_f4.cpp:102
// NiSkinInstance: EXE_RTTI STANDIN; declared again because the merged gamebryo/nimain/NiSkinInstance_f09600.h brings another NiAVObject than the bone reference header
// NiSkinInstance::GetFlattenedBoneReference, auiBone, arOutBoneRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CrashLogger calls the function BSDismemberSkinInstance::sub_140C7E030, but it reads members of NiSkinInstance only
// found, bone, worldTransform, previous, current: GUESS(low)
// skinData, skinPartition, rootParent, bones, boneWorldTransforms, NiSkinData, NiSkinPartition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFlattenedBoneRef, FindBoneByTransformVisitor, BSVisit, NiAVObject, NiObject, NiPointer, NiTransform: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSFlattenedBoneTree_f0a580.h"

class NiSkinData;
class NiSkinPartition;

// Binds a skinned shape to its bones. Partial view: the members after the bone transforms are left out.
class NiSkinInstance : public NiObject
{
public:
    // Names a bone of this skin; false and an empty reference when it is not found.
    bool GetFlattenedBoneReference(std::uint32_t auiBone, BSFlattenedBoneRef& arOutBoneRef) const;  // compared: 0xf09b60

    NiSkinData*         skinData;             // 10; counted in the image
    NiSkinPartition*    skinPartition;        // 18; counted in the image
    NiAVObject*         rootParent;           // 20
    NiAVObject**        bones;                // 28
    const NiTransform** boneWorldTransforms;  // 30
};
static_assert(offsetof(NiSkinInstance, rootParent) == 0x20, "NiSkinInstance::rootParent offset");
static_assert(offsetof(NiSkinInstance, boneWorldTransforms) == 0x30, "NiSkinInstance::boneWorldTransforms offset");
