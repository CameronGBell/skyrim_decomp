// Near miss: 72.39% | register-schedule
// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layout; community declarations; a merged shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the array removal comes from the shared header, which names its own sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e9130 TESObjectREFR::RemoveWaterObject2e9130
// Adapted bodies: none in this unit; BSTArray::Find and BSTArray::Remove are used from the shared bscore/BSTArray_301750.h, which names its sources.
#include "include/2e9130/TESObjectREFR_2e9130.h"

// Drops the water extra record, finds the water object through the named child node's collision
// shape (or through the extra data when there is none), disables and unlinks it, removes it from
// the cell's list and finally detaches the named child node.
void TESObjectREFR::RemoveWaterObject2e9130()
{
    NiAVObject* root = Get3D2();
    NiNode* node = root ? root->AsNode() : nullptr;

    if (BSExtraData* extra = extraList.GetByType(kExtraWaterType2e9130)) {
        extraList.RemoveExtra17fa30(extra, true);
    }

    int childIndex = -1;
    WaterObject2e9130* water = nullptr;
    if (node) {
        NiAVObject* waterNode = nullptr;
        for (std::uint32_t i = 0; !waterNode && i < node->children._freeIdx; ++i) {
            NiAVObject* child = node->children._data[i];
            if (child && child->name == g_waterNodeName31df330) {
                waterNode = child;
                childIndex = i;
            }
        }
        if (waterNode && waterNode->collisionObject) {
            bhkNiCollisionObject* collision = waterNode->collisionObject->AsBhkNiCollisionObject();
            if (collision && collision->body) {
                hkpWorldObject* worldObject = collision->body->referencedObject;
                const hkpCdBody* collidable = worldObject ? &worldObject->collidable : nullptr;
                if (collidable && collidable->GetShape()) {
                    water = collidable->GetShape()->owner;
                }
            }
        }
    }
    if (!water) {
        water = extraList.GetWaterObject173ee0();
    }

    if (water) {
        water->update.SetDisabled(true);
        water->update.Unlink();
        if (TESObjectCELL* cell = parentCell) {
            const int index = cell->waterRefs2e9130.Find(water);
            if (index != -1) {
                cell->waterRefs2e9130.Remove(index, 1);
            }
        }
    }

    if (node && childIndex != -1) {
        node->DetachChildAt3a(childIndex);
    }
}
