// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; sibling sources through merged units; further sources through the included merged header, which names them).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e9b20 TESObjectREFR::ApplyTransformToMeshShapes
// Adapted bodies: hkVector4 and hkRotation::Set, after the merged actors/Actor_67da60.h; IsKindOf, after the merged bshavok/NiAVObject_1054aa0.h; GetCollidable, after the merged bshavok/NiAVObject_1051e40.h.
// updateData, transform, collision, body, collidable, shape, child, strips, packed, node, count, i: GUESS(low)
#include "TESObjectREFR_2e9b20.h"

// Brings a scene object and everything below it up to date and hands its world transform to its triangle meshes.
void TESObjectREFR::ApplyTransformToMeshShapes(NiAVObject* a_object)
{
    if (!a_object)
    {
        return;
    }

    NiUpdateData updateData{ 0.0f, NiUpdateData::kDirty };
    a_object->UpdateWorldData(&updateData);

    hkTransform transform;
    transform.Set(a_object->world);

    if (bhkCollisionObject* collision = a_object->GetCollisionObject())
    {
        if (bhkRigidBody* body = collision->GetRigidBody())
        {
            const hkpCollidable* collidable = body->GetCollidable();
            if (collidable && collidable->GetShape())
            {
                if (const bhkShape* shape = collidable->GetShape()->userData)
                {
                    // The mesh is either the shape itself or the shape inside a tree.
                    hkReferencedObject* strips = nullptr;
                    hkReferencedObject* packed = nullptr;
                    if (IsKindOf(shape, &NiRTTI_bhkNiTriStripsShape))
                    {
                        strips = shape->referencedObject;
                    }
                    else if (IsKindOf(shape, &NiRTTI_bhkPackedNiTriStripsShape))
                    {
                        packed = shape->referencedObject;
                    }
                    else if (IsKindOf(shape, &NiRTTI_bhkBvTreeShape))
                    {
                        if (const bhkShape* child = static_cast<const bhkBvTreeShape*>(shape)->GetChildShape2fa220())
                        {
                            if (IsKindOf(child, &NiRTTI_bhkNiTriStripsShape))
                            {
                                strips = child->referencedObject;
                            }
                            else if (IsKindOf(child, &NiRTTI_bhkPackedNiTriStripsShape))
                            {
                                packed = child->referencedObject;
                            }
                        }
                    }

                    if (strips)
                    {
                        static_cast<hkNiTriStripsShape*>(strips)->ApplyTransform1084250(transform);
                    }
                    else if (packed)
                    {
                        static_cast<hkPackedNiTriStripsShape*>(packed)->ApplyTransform1086bf0(transform);
                    }
                }
            }
        }
    }

    if (NiNode* node = a_object->AsNode())
    {
        const std::uint16_t count = node->childrenSize;
        for (std::uint16_t i = 0; i < count; ++i)
        {
            ApplyTransformToMeshShapes(node->children[i]);
        }
    }
}
