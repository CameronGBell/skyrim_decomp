// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; CommonLibSSE-NG declarations).
// Code origin: adapted (hkReferencedObject::hkReferencedObject); the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbAnimationBindingWithTriggers, hkbHandIkDriver, hkpPhysicsData, hkpSimulation, hkReferencedObject: EXE_RTTI
// memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// determinismCheckFrameCounter, world, lastProcessingStep, currentTime, currentPsiTime, physicsDeltaTime, simulateUntilTime, frameMarkerPsiSnap, previousStepResult, hkpWorld, hkpWorldCinfo: CRASHLOGGER_PDB(59818@2026.10.24)
// hkaAnimationBinding, hkpPhysicsSystem: EXE_RTTI
// hkbClipTrigger, EmptyArray, binding, triggers, unk10, unk20, worldCinfo, systems, unk0C, a_world: GUESS(low)
// Adapted bodies: hkReferencedObject::hkReferencedObject from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkReferencedObject.cpp:5 (MIT); the size it stores is 0xFFFF here.
#pragma once

#include <cstdint>

#include "bshavok/hkArray.h"

class hkReferencedObject
{
public:
    hkReferencedObject() :
        memSizeAndFlags(0xFFFF),
        referenceCount(1)
    {}
    virtual ~hkReferencedObject();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

// An array that starts empty and owns no storage.
template <class T>
struct EmptyArray : public hkArray<T>
{
    EmptyArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};

class hkaAnimationBinding;
class hkbClipTrigger;
class hkpWorldCinfo;
class hkpPhysicsSystem;
class hkpWorld;

class hkbAnimationBindingWithTriggers : public hkReferencedObject
{
public:
    hkbAnimationBindingWithTriggers();

    hkaAnimationBinding*        binding;   // 10
    EmptyArray<hkbClipTrigger*> triggers;  // 18
};
static_assert(sizeof(hkbAnimationBindingWithTriggers) == 0x28, "hkbAnimationBindingWithTriggers size");

class hkbHandIkDriver : public hkReferencedObject
{
public:
    hkbHandIkDriver();

    EmptyArray<std::uint64_t> unk10;                // 10
    bool                      unk20;          // 20
};
static_assert(sizeof(hkbHandIkDriver) == 0x28, "hkbHandIkDriver size");

class hkpPhysicsData : public hkReferencedObject
{
public:
    hkpPhysicsData();

    hkpWorldCinfo*                worldCinfo;  // 10
    EmptyArray<hkpPhysicsSystem*> systems;     // 18
};
static_assert(sizeof(hkpPhysicsData) == 0x28, "hkpPhysicsData size");

class hkpSimulation : public hkReferencedObject
{
public:
    hkpSimulation(hkpWorld* a_world);

    std::uint32_t determinismCheckFrameCounter;  // 10
    hkpWorld*     world;                         // 18
    std::uint8_t  lastProcessingStep;            // 20
    float         currentTime;                   // 24
    float         currentPsiTime;                // 28
    float         physicsDeltaTime;              // 2C
    float         simulateUntilTime;             // 30
    float         frameMarkerPsiSnap;            // 34
    std::uint32_t previousStepResult;            // 38
};
static_assert(sizeof(hkpSimulation) == 0x40, "hkpSimulation size");
