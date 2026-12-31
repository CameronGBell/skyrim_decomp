// Source exposure: mixed (community and sibling-derived declarations and bodies through the included headers; names of merged units; the pinned image listing).
// Code origin: adapted (the point operators named below, through the included header); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf40680 Functionf40680
// CI hash: 0xf40680 ?Functionf40680@@YAHPEAVNiOBBNode@@0PEAVNiAVObject@@111AEA_N@Z
// Adapted bodies: the copy constructor, copy assignment, operator==, operator+ and operator* of NiPoint3, run through gamebryo/nimain/NiPoint3_f23b90.h (momusdigital/f4_decomp@ac7151ed, momusdigital/f3_decomp@f5bac1b5 and momusdigital/fnv_decomp@2b07cb3e, CC0-1.0; CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_b_f2.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387
#include "FreeFunction_f40680.h"

// The collision settings of an object, or null.
inline NiCollisionData* GetCollisionData(const NiAVObject* a_object)
{
    return static_cast<NiCollisionData*>(a_object->m_spCollisionObject.get());
}

// The callback of the collision settings, or null.
inline CollideCallback* GetCollideCallback(const NiCollisionData* a_data)
{
    return a_data ? a_data->m_pfnCollideCallback : nullptr;
}

// Tells the collision settings of both sides about the contact; the second side sees itself first.
inline int CollisionCallback(CollisionPair& a_pair)
{
    int result0 = kNone;
    int result1 = kNone;

    if (a_pair.object0) {
        NiCollisionData* data = GetCollisionData(a_pair.object0);
        if (!data) {
            data = GetCollisionData(a_pair.collider0);
        }
        CollideCallback* const callback = GetCollideCallback(data);
        if (callback) {
            result0 = callback(&a_pair);
        }
    }

    if (a_pair.object1) {
        NiCollisionData* data = GetCollisionData(a_pair.object1);
        if (!data) {
            data = GetCollisionData(a_pair.collider1);
        }
        CollideCallback* const callback = GetCollideCallback(data);
        if (callback) {
            const NiPoint3 normal = a_pair.normal0;
            a_pair.normal0 = a_pair.normal1;
            a_pair.normal1 = normal;

            NiAVObject* const object = a_pair.object0;
            a_pair.object0 = a_pair.object1;
            a_pair.object1 = object;

            result1 = callback(&a_pair);
        }
    }

    if (result0 == kNone && result1 == kNone) {
        return kNone;
    }
    return result0 == kStop || result1 == kStop ? kStop : kContinue;
}

// Starts a contact with no time, at the engine's zero point and with no shapes.
inline void Reset(CollisionPair& a_pair)
{
    a_pair.time = 0.0f;
    a_pair.point = g_pointOrigin331c458;
    a_pair.normal0 = g_pointOrigin331c458;
    a_pair.normal1 = g_pointOrigin331c458;
    a_pair.shape0 = nullptr;
    a_pair.shape1 = nullptr;
}

// Handles a contact of two boxes of the trees; the result of the callbacks tells how to go on.
int Functionf40680(NiOBBNode* a_node, NiOBBNode* a_other, NiAVObject* a_root, NiAVObject* a_otherRoot, NiAVObject* a_object,
    NiAVObject* a_otherObject, bool& a_collision)
{
    CollisionPair pair;
    Reset(pair);
    pair.object0 = a_root;
    pair.object1 = a_otherRoot;
    pair.collider0 = a_object;
    pair.collider1 = a_otherObject;

    const NiPoint3 velocity = a_node->m_box.m_pRoot->velocity;
    const NiPoint3 otherVelocity = a_other->m_box.m_pRoot->velocity;
    int found = 1;
    if (velocity == g_pointOrigin331c458 && otherVelocity == g_pointOrigin331c458) {
        pair.point = (a_node->m_box.m_wCenter + a_other->m_box.m_wCenter) * 0.5f;
    } else {
        found = a_node->m_box.FindIntersection(a_other->m_box, pair.time, pair.point);
    }
    if (found) {
        a_collision = true;
        a_node->m_box.ComputeNormal(pair.point, pair.normal0);
        a_other->m_box.ComputeNormal(pair.point, pair.normal1);
        return CollisionCallback(pair);
    }
    return kNone;
}
