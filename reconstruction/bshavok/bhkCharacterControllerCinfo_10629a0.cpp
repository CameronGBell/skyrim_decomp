// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; symbol file names; community declarations, sibling names confirmed by label checks and sibling sources through included headers. Origin comparisons cite momusdigital/fnv_decomp@2b07cb3e, momusdigital/f3_decomp@f5bac1b5 and momusdigital/f4_decomp@ac7151ed).
// Code origin: original reconstruction from the pinned image listing; the steps of Init listed under "Adapted bodies" are adapted from the sibling body named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10629a0 bhkCharacterControllerCinfo::Init
// CI hash: 0x10629a0 ?Init@bhkCharacterControllerCinfo@@QEAAXXZ
// Adapted bodies: bhkCharacterControllerCinfo::Init, only the zero initialization of the capsule ends, the order in which each path sets the middle and the first capsule end, and the horizontal path's copy of the middle into the first end with its height cleared, from the sibling file below (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_6_f5_mbsscraparray-bstarray-nipoint3a-nipoint3ops-nipoint3.cpp:274
// The origin check reports NiPoint3::operator[] (src/RE/N/NiPoint3.cpp:6), hkVector4::Dot3 (src/RE/H/hkVector4.cpp:47), hkpWorldObject::GetCollidable (src/RE/H/hkpWorldObject.cpp:8) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
#include "bhkCharacterControllerCinfo_10629a0.h"

// Sets the controller up. An object with collision bodies of its own lends its first body's shape and box;
// any other gets capsules measured from its bound, or from the default character size.
void bhkCharacterControllerCinfo::Init()
{
    AutoMemContext context(0x36);

    stepHeight = keepScaled ? stepHeight : scale * stepHeight;

    CharacterCollisionCollector collector;
    if (object) {
        NiAVObject::Visit1068b20(object, collector);
    }

    if (!collector.bodies.empty()) {
        const hkpShape* havokShape = collector.bodies[0]->GetShape()->referencedObject;
        bhkShape* shape = havokShape ? havokShape->userData : nullptr;

        hkAabb box;
        havokShape->GetAabbImpl(g_identityTransform325a850, 0.0f, box);
        hkVector4 halfExtents;
        box.GetHalfExtents(halfExtents);
        hkVector4 middle;
        box.GetCenter(middle);
        center = middle;

        actorHeight = 2.0f * GetKeepDistance();
        center.z = actorHeight;

        SetFlag(kHorizontal, halfExtents[0] > halfExtents[2] || halfExtents[1] > halfExtents[2]);
        if (!IsFlagSet(kHorizontal)) {
            height = 2.0f * halfExtents[2];
            radius = Larger(halfExtents[1], halfExtents[0]);
            stepHeight = height * 0.25f;
            hkVector4 horizontal;
            // packed: selects the two horizontal parts
            horizontal.quad = _mm_setr_ps(1.0f, 1.0f, 0.0f, 0.0f);
            SetFlag(kBumper, middle.Dot3(horizontal) > 0.0f);
        } else {
            const float longest = Larger(halfExtents[1], halfExtents[0]);
            height = longest + longest;
            radius = Smaller(halfExtents[2], Smaller(halfExtents[1], halfExtents[0]));
        }

        if (collector.bumper && shape) {
            shape = AddBumperShape(collector.bumper, shape, center);
            flags |= kBumper;
            hasBumper = true;
        }
        shapes[GetShapeIndex()] = shape;
        initialRadius = radius;
        initialHeight = height;
    } else {
        const float defaultExtent = scale * 25.0f;
        NiPoint3 middle;
        NiPoint3A ends[2] = { g_zeroPoint331c458, g_zeroPoint331c458 };
        NiPoint3 extents(defaultExtent, defaultExtent, defaultExtent);
        bhkRigidBody* bumper = collector.bumper;

        if (object && !useDefaultShape) {
            const BSBound* bound = BSFadeNode::GetBoundExtraData(object);
            if (bound) {
                const NiPoint3& size = bound->extents;
                extents = scale * size;
                if (keepScaled) {
                    extents.x = size.x;
                    extents.y = size.y;
                }
                middle = scale * bound->center;
                ends[0] = g_zeroPoint331c458;
            } else {
                if (IsFlagSet(kHorizontal)) {
                    extents.y = object->worldBound.radius;
                } else {
                    extents.z = object->worldBound.radius;
                }
                ends[0] = g_zeroPoint331c458;
                middle = g_zeroPoint331c458;
            }
        } else {
            const float defaultScale = useDefaultShape ? 1.0f : scale;
            extents.x = defaultScale * 23.0f;
            extents.y = defaultScale * 17.5f;
            extents.z = defaultScale * 64.0f;
            middle = g_zeroPoint331c458;
            ends[0] = g_zeroPoint331c458;
        }

        SetFlag(kHorizontal, extents.x > extents.z || extents.y > extents.z);

        float capsuleRadius;
        float length;
        if (IsFlagSet(kHorizontal)) {
            // The capsule lies along the longer horizontal axis, level with the origin.
            ends[0] = middle;
            ends[0].z = 0.0f;
            std::uint32_t longAxis = 1;
            std::uint32_t shortAxis = 0;
            if (extents.x > extents.y) {
                longAxis = 0;
                shortAxis = 1;
            }
            length = extents[longAxis] + extents[longAxis];
            capsuleRadius = Smaller(extents[shortAxis], extents.z);
            const float thickness = Larger(extents[shortAxis], extents.z);
            ends[0][longAxis] += extents[longAxis] - capsuleRadius;
            ends[1] = ends[0];
            ends[1][longAxis] = -ends[1][longAxis];

            // A body much thicker one way than the other gets a short upright capsule near each end.
            if (!(capsuleRadius >= thickness * 0.75)) {
                const float sideRadius = thickness - capsuleRadius;
                ends[0].z += sideRadius + thickness;
                ends[1].z = ends[0].z;
                actorHeight = GetKeepDistance();
                center.z += actorHeight;

                bhkListShapeCinfo info;
                bhkCapsuleShape* body = new bhkCapsuleShape(ends[0], ends[1], capsuleRadius);

                ends[0].y -= 8.0f;
                NiPoint3 topEnd = ends[0];
                ends[0].z = sideRadius + 1.0f;
                topEnd.z = sideRadius - 1.0f;
                bhkCapsuleShape* front = new bhkCapsuleShape(ends[0], topEnd, sideRadius);

                ends[1].y += 8.0f;
                NiPoint3 bottomEnd = ends[1];
                ends[1].z = sideRadius + 1.0f;
                bottomEnd.z = sideRadius - 1.0f;
                bhkCapsuleShape* back = new bhkCapsuleShape(ends[1], bottomEnd, sideRadius);

                info.shapes.PushValue(body->referencedObject);
                info.shapes.PushValue(front->referencedObject);
                info.shapes.PushValue(back->referencedObject);
                info.filters.PushValue(0);
                info.filters.PushValue(0);
                info.filters.PushValue(0);

                shapeIndex = 0;
                shapes[GetShapeIndex()] = new bhkListShape(info);
                flags |= kListShape;
                shapes[GetShapeIndex()] = AddBumperShape(bumper, GetShape(), center);
            }
        } else {
            length = extents.z * 2.0f;
            capsuleRadius = (extents.x + extents.y) * 0.5f;
            ends[0].z += extents.z - capsuleRadius;
            ends[1] = ends[0];
            ends[1].z = -ends[1].z;
            const float smallestStep = capsuleRadius * (0.75f * kHavokScale);
            if (smallestStep > stepHeight) {
                stepHeight = smallestStep;
            }
        }

        center.x = middle.x * kHavokScale;
        center.y = middle.y * kHavokScale;

        if (!shapes[0]) {
            const float topHeight = (ends[0].z + capsuleRadius) * kHavokScale;
            actorHeight = GetKeepDistance() * 2.0f + topHeight;
            center.z += actorHeight;
            if (IsFlagSet(kHorizontal)) {
                shapeIndex = 0;
                shapes[GetShapeIndex()] = AddBumperShape(bumper, new bhkCapsuleShape(ends[0], ends[1], capsuleRadius), center);
            } else {
                shapes[0] = AddBumperShape(bumper, new bhkCapsuleShape(ends[0], ends[1], capsuleRadius), center);
                if (useDefaultShape) {
                    if (!g_defaultCharacterShape33376f0) {
                        g_defaultCharacterShape33376f0 = CreateCharacterShape(ends[0], ends[1], capsuleRadius, GetStepHeight() * GetStepScale(), GetShrinkConvex());
                    }
                    shapes[1] = AddBumperShape(bumper, g_defaultCharacterShape33376f0, center);
                } else {
                    shapes[1] = AddBumperShape(bumper, CreateCharacterShape(ends[0], ends[1], capsuleRadius, GetStepHeight() * GetStepScale(), GetShrinkConvex()), center);
                }
            }
        }

        if (bumper) {
            flags |= kBumper;
            hasBumper = true;
        }
        radius = capsuleRadius * kHavokScale;
        initialRadius = radius;
        height = length * kHavokScale;
        initialHeight = extents.z * 2.0f * kHavokScale;
    }
    initialized = true;
}
