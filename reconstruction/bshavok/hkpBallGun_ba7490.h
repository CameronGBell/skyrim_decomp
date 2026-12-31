// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBallGun, hkpWorld, hkpEntity: EXE_RTTI STANDIN; only what these functions need is declared
// gravity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// damageMultiplier: CRASHLOGGER_PDB(59818@2026.10.24)
// AddEntity, Enqueue, SetCapacity, BodyAdded, a_world, a_transform, a_entity, a_activation, a_body, a_capacity: GUESS(low); offsets and sizes are from the listing
// bulletRadius, bulletVelocity, bulletMass, maxBulletsInWorld, bulletOffset, fireGun, Unk01, Unk02, Unk03, Unk05, Unk06, Unk07, unk18, unkEC: GUESS(low)
// hkpEntity::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveEntity: CRASHLOGGER_PDB(59818@2026.10.24)
// hkQueue, Dequeue, _data, _capacity, _head, _tail, _elementsInUse, hkpGunListener, Unk00, Unk01, Unk02, BodyRemoved, QuitGun, unk10, listeners, addedBodies: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpWorld (hkReferencedObject); hkpEntity (hkpWorldObject); hkpBallGun (hkpFirstPersonGun)
// Notify, a_position, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpWorld;
class hkpEntity;

class hkpWorld
{
public:
    hkpEntity* AddEntity(hkpEntity* a_entity, std::int32_t a_activation);  // callee at 0xb54b70

    std::uint8_t unk00[0x20];  // 00
    hkVector4    gravity;      // 20

    std::int32_t RemoveEntity(std::int32_t& a_result, hkpEntity* a_entity);  // callee at 0xb54d10
};

class hkpEntity : public hkReferencedObject
{
public:
    hkpWorld*     world;             // 10
    std::uint8_t  unk18[0xD0];       // 18
    float         damageMultiplier;  // E8
    std::uint8_t  unkEC[0x1E4];      // EC
};
static_assert(sizeof(hkpEntity) == 0x2D0, "hkpEntity size");

// A ring buffer.
template <class T>
struct hkQueue
{
    // Takes the oldest element out.
    T Dequeue()
    {
        T element = _data[_head];
        _head = _head + 1 == _capacity ? 0 : _head + 1;
        _elementsInUse--;
        return element;
    }

    // Adds an element at the end and makes more room first when there is none; as in the merged bshavok/hkbEventQueue_bd0690.h.
    void Enqueue(const T& a_element)
    {
        if (_elementsInUse >= _capacity) {
            if (_capacity == 0) {
                SetCapacity(8);
            } else {
                SetCapacity(_capacity * 2);
            }
        }
        if (_tail == _capacity) {
            _tail = 0;
        }
        _data[_tail] = a_element;
        _tail++;
        _elementsInUse++;
    }

    void SetCapacity(std::int32_t a_capacity);  // callee at 0xba7640

    T*           _data;           // 00
    std::int32_t _capacity;       // 08
    std::int32_t _head;           // 0C
    std::int32_t _tail;           // 10
    std::int32_t _elementsInUse;  // 14
};

class hkpGunListener
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void BodyAdded(hkpEntity* a_body);
    virtual void BodyRemoved(hkpEntity* a_body);
    virtual void Notify(const hkVector4& a_position, const hkVector4* a_target);
};

class hkpBallGun : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void fireGun(hkpWorld* a_world, const hkTransform& a_transform);  // 04
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void QuitGun(hkpWorld* a_world);  // 08

    std::uint8_t             unk10[0x18];        // 10
    hkArray<hkpGunListener*> listeners;          // 28
    float                    bulletRadius;       // 38
    float                    bulletVelocity;     // 3C
    float                    bulletMass;         // 40
    float                    damageMultiplier;   // 44
    std::int32_t             maxBulletsInWorld;  // 48
    hkVector4                bulletOffset;       // 50
    hkQueue<hkpEntity*>*     addedBodies;        // 60
};
static_assert(offsetof(hkpBallGun, bulletOffset) == 0x50, "hkpBallGun::bulletOffset offset");
