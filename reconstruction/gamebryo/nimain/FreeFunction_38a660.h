// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing and its run-time type information; the Fallout 3 sibling, named by the origin check only; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDismemberSkinInstance, UpdateDismemberPartion, netimmerse_cast, NiRTTI_BSDismemberSkinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// numPartitions, partitions, unk98: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); offsets 0x88, 0x90 and 0x98 as in BSDismemberSkinInstance_ef5eb0.h
// BSDismemberSkinInstance: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSDismemberSkinInstanceData: GUESS(low); the four-byte partition record, called Data in BSDismemberSkinInstance_ef5eb0.h
// editorVisible, startNetBoneSet, slot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names as in BSDismemberSkinInstance_ef5eb0.h
// IsKindOf: GUESS(low); the name is our own, the resemblance to the sibling bodies named below was found by the origin check
// Function38a660, ShowAllPartitions, unk8C, a_arg, object, type, a_slot, a_enable: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (not opened while drafting; nothing was adapted from it)
// rtti, node, geometry, skin: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "BSGeometry.h"
#include "NiNode.h"

#include <cstdint>

// The run-time type record of the dismember skin instance.
extern const NiRTTILink NiRTTI_BSDismemberSkinInstance;

// One body part of a dismember skin.
struct BSDismemberSkinInstanceData
{
    bool          editorVisible;    // 00
    bool          startNetBoneSet;  // 01
    std::uint16_t slot;             // 02
};

// A skin divided into body parts.
class BSDismemberSkinInstance : public NiSkinInstance
{
public:
    // Makes every body part visible and records whether anything was touched.
    void ShowAllPartitions()
    {
        unk98 = false;
        for (std::uint32_t i = 0; i < numPartitions; ++i) {
            partitions[i].editorVisible = true;
            unk98 = true;
        }
    }

    // guess: shows or hides every body part of one slot.
    void UpdateDismemberPartion(std::uint16_t a_slot, bool a_enable);  // callee at 0x21fe10, declared only

    std::uint32_t                numPartitions;  // 88
    std::uint32_t                unk8C;          // 8C
    BSDismemberSkinInstanceData* partitions;     // 90
    bool                         unk98;          // 98
};

// Whether the object's type, or one of its parent types, is the given one.
inline bool IsKindOf(const NiRTTILink* type, const NiObject* object)
{
    // The shared NiRTTI declares no parent link; the linked view of the record does.
    for (const NiRTTILink* rtti = reinterpret_cast<const NiRTTILink*>(object->GetRTTI()); rtti; rtti = rtti->parent) {
        if (rtti == type) {
            return true;
        }
    }
    return false;
}

// Returns the object as the wanted class if its type says it is one.
template <class T>
inline T* netimmerse_cast(const NiRTTILink* type, NiObject* object)
{
    if (!object) {
        return nullptr;
    }
    return IsKindOf(type, object) ? static_cast<T*>(object) : nullptr;
}

// Shows all body parts of every dismember skin under an object; the first argument is only handed on.
void Function38a660(std::uint32_t a_arg, NiAVObject* object);
