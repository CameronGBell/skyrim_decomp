// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpBallGun_ba7490.h and the headers it includes, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba7190 hkpBallGun::fireGun
// CI hash: 0xba7190 ?fireGun@hkpBallGun@@UEAAXPEAVhkpWorld@@AEBUhkTransform@@@Z
// Adapted bodies: none
#include "hkpBallGun_ba7190.h"

// The quality and the kind of motion a ball is made with.
constexpr std::int8_t kQualityBullet = 6;
constexpr std::int8_t kMotionSphereInertia = 2;

// Fires a ball along the first axis of the view. It is aimed at what a cast along that axis finds, the listeners are told,
// and the oldest ball is taken out of the world when there are too many.
void hkpBallGun::fireGun(hkpWorld* a_world, const hkTransform& a_transform)
{
    hkVector4 forward = a_transform.rotation[0];
    hkVector4 from = a_transform.translation;
    hkVector4 start;
    start.quad = _mm_add_ps(from.quad, forward.quad);  // one unit in front of the view
    hkVector4 end;
    end.quad = _mm_add_ps(start.quad, _mm_mul_ps(forward.quad, _mm_set1_ps(200.0f)));  // the far end of the cast

    HavokBodySettings info;
    info.shape = new hkpSphereShape(bulletRadius);
    info.mass = bulletMass;
    info.allowedPenetrationDepth = 0.01f;
    info.restitution = 0.2f;
    info.friction = 1.0f;
    info.collisionQuality = kQualityBullet;
    info.motionType = kMotionSphereInertia;
    SetMassFromShape_badb60(info.shape, info.mass * 2.0f, info);
    info.mass = bulletMass;
    info.position.quad = _mm_add_ps(bulletOffset.quad, start.quad);  // the offset of the gun, added to the start
    info.linearDamping = 0.0f;
    info.angularDamping = 0.4f;

    ShotHit hit;
    if (CastSphere(a_world, start, bulletRadius, end, hit) == 0) {
        FreeFunction_ba6de0::GetLaunchVelocity(info.position, hit.position, a_world->gravity, bulletVelocity, info.linearVelocity);
    } else {
        info.linearVelocity.quad = _mm_mul_ps(_mm_set1_ps(bulletVelocity), forward.quad);  // straight ahead at the speed of the gun
    }

    const hkVector4 target = hit.position;
    for (int i = 0; i < listeners._size; ++i) {
        listeners._data[i]->Notify(from, &target);
    }

    hkpRigidBody* body = new hkpRigidBody(info);
    info.shape->RemoveReference();
    body->damageMultiplier = damageMultiplier;
    for (int i = 0; i < listeners._size; ++i) {
        listeners._data[i]->BodyAdded(body);
    }
    a_world->AddEntity(body, 1);

    addedBodies->Enqueue(body);
    if (addedBodies->_elementsInUse > maxBulletsInWorld) {
        hkpEntity* oldest = addedBodies->Dequeue();
        for (int i = listeners._size - 1; i >= 0; --i) {
            listeners._data[i]->BodyRemoved(oldest);
        }
        if (oldest->world) {
            std::int32_t result;
            a_world->RemoveEntity(result, oldest);
        }
        oldest->RemoveReference();
    }
}
