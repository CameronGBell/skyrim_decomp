// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; symbol names of the 2013 map; FNV and Fallout 4 sibling resemblances/layout noted in the header; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; the class views are declarations as labelled below, cut down to what the step uses, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WorldArray_104ac30::clear follows BSTArray::clear in bscore/BSScrapArray.h, without the loop over the elements; WorldLock::~WorldLock follows unmapped/support/Obj1b3060.cpp, which matches the same function at 0x1b3060. BSReadLockGuard and BSWriteLockGuard follow bscore/BSReadWriteLock.h, which adapted them from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT). No other body is known to be adapted; the origin check reports the short helpers named in the next lines.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14022bfd0.cpp:96 resembles CFilter::GetLayer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/memory/system/hkmemorysystem.cpp:216 resembles min2 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00940000_o2.cpp:22316 resembles min2 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140250000_4_o2.cpp:1027 resembles min2 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:434 resembles BSReadLockGuard::BSReadLockGuard (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_e_f4.cpp:500 resembles BSReadLockGuard::~BSReadLockGuard (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_f4.cpp:522 resembles BSWriteLockGuard::BSWriteLockGuard (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141930000_1_o2_mhkdisablemathconstructors.cpp:250 declares hkpViolatedConstraintArray with the same layout (read after the draft; no name was taken from it; CC0-1.0)
// COL_LAYER, kBiped, kDeadBip, kBipedNoCC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollidable, hkpWorldObject, hkpMotion, hkpRigidBody, hkpWorld, ahkpWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkpWorldObject::world, hkpWorldObject::userData, hkpWorldObject::collidable, hkpMotion::type, hkpMotion::linearVelocity, hkpMotion::angularVelocity, hkpMotion::SetLinearVelocity, hkpMotion::SetAngularVelocity, a_newVel, hkpRigidBody::motion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpSimulationIsland, hkpSimulationIsland::entities, hkpRigidBody::activate: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of the island
// hkpRigidBody::setLinearVelocity, hkpRigidBody::setAngularVelocity, removeReferences: SYMBOLS(tesv-2013-map)
// hkpWorld::activeSimulationIslands, hkpWorld::pendingOperations, hkpWorld::pendingOperationQueueCount, hkpWorld::criticalOperationsLockCount, hkpWorld::blockExecutingPendingOperations, hkpWorld::violatedConstraintArray, hkpWorld::simulationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld::sub_140A7CAF0, hkpWorld::sub_140A7CB00, hkJobQueue, hkJobThreadPool, hkpConstraintInstance: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpViolatedConstraintArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named there, the members are guesses
// bhkRefObject, bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, bhkRefObject::referencedObject, a_object, a_increment, bhkSerializable, bhkSerializable::GetWorld1, bhkSerializable::GetWorld2, bhkRigidBody, bhkWorld, bhkWorld::Unk_32, bhkWorld::worldLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Unk_32 returns nothing there
// BSReadWriteLock, BSReadWriteLock::_writerThread, BSReadWriteLock::_lock, BSReadWriteLock::LockForRead, BSReadWriteLock::LockForWrite, BSReadWriteLock::UnlockForRead, BSReadWriteLock::UnlockForWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because bscore/BSReadWriteLock.h does not pass the strict rule check
// BSReadLockGuard, BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a pointer member with a null test here
// _lockObject: GUESS(low)
// bhkAction, bhkEntityListener: STANDIN EXE_RTTI; partial views
// BodyMotionType, kMotionKeyframed, WorldSimulationType, kSimulationMultithreaded, min2, kMaxConstraints, getSize, numReported, constraints, hkpWorld::pendingBodyOperations, CarryOutPending, ExecutePendingBodyOperations, ExecutePendingOperations: GUESS(low)
// Functionb5b0b0, Functionb5b1e0, Functionb5b220, Functionb5b230, Functionb5b250, Project_10a2190, Function10a1c10, Function10824e0, Function104e3f0, Function104eb80, Function104ee70, Function104f0a0: GUESS(low); named after their addresses
// CFilter::GetLayer, GetHavokBody, GetCollidable, GetCollisionFilter, cinfo, WorldStepListener_104ac30, WorldArray_104ac30, begin, end, erase, clear, RemoveRange, Free, GetData, data, capacity, size: GUESS(low)
// JobThreads_104ac30, GetSingleton, jobQueue, threadPool, g_jobThreads326fb78, WorldLock, WorldLockMode, mode, kRead, kWrite, kReleased: GUESS(low); the last four on the world, their names follow the lock's own
// GetNumEntityListeners, GetEntityListener, StepEntityListeners, ClearStepListeners, stepListeners, actions, entityListeners, newConstraints, stepListenerLock: GUESS(low)
// g_worldLockEnabled, g_worldStepping333652b, g_stepTime3336520, g_stepCounter3336524, g_frameDeltaTime20d1748, g_physicsDeltaTime20d1750, g_tauBlend20d1770, g_referenceTime20d1780, g_timeMultiplier20ccac8, g_lastTauBlend3336e20, g_zeroVector, g_absolute17f3db0: GUESS(low)
// a_lock, LockForRead, LockForWrite, UnlockForRead, UnlockForWrite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CFilter, filter, collisionFilterInfo, ahkpWorld::userData, hkpWorld::solverInfo, fireConstraintViolated, hkpWorldCallbackUtil: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/AutoMemContext.h"
#include "../gamebryo/nimain/NiObject_150ed00.h"
#include "../unmapped/support/NiPointer.h"
#include "../unmapped/support/Owner10a20d0_10a20d0.h"
#include "hkArray.h"
#include "hkBool.h"
#include "hkReferencedObject.h"
#include "hkVector4.h"
#include "hkpSolverInfo_10d9d10.h"

class ahkpWorld;
class bhkWorld;
class hkpConstraintInstance;
class hkJobQueue;
class hkJobThreadPool;

// The collision layers of bodies that belong to a character's skeleton.
enum COL_LAYER : std::uint32_t
{
    kBiped = 8,
    kDeadBip = 32,
    kBipedNoCC = 33
};

// A collision filter word: the low seven bits are the layer.
struct CFilter
{
    explicit CFilter(std::uint32_t a_filter) : filter(a_filter) {}

    COL_LAYER GetLayer() const { return static_cast<COL_LAYER>(filter & 0x7F); }

    std::uint32_t filter;  // 0
};

// Partial view: only the filter word is named.
class hkpCollidable
{
public:
    std::uint32_t unk00[11];            // 00
    std::uint32_t collisionFilterInfo;  // 2C
};
static_assert(offsetof(hkpCollidable, collisionFilterInfo) == 0x2C, "hkpCollidable::collisionFilterInfo offset");

class bhkRigidBody;

// A lock for many readers or one writer.
class BSReadWriteLock
{
public:
    void LockForRead();     // callee at 0xce3250
    void LockForWrite();    // callee at 0xce32d0
    void UnlockForRead();   // callee at 0xce3510
    void UnlockForWrite();  // callee at 0xce3520

private:
    std::uint32_t _writerThread;  // 00
    // volatile: the lock word that several threads change with interlocked operations
    volatile std::uint32_t _lock;  // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// Holds the read side of a lock for the length of a scope.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : _lockObject(&a_lock) { _lockObject->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (_lockObject) {
            _lockObject->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* _lockObject;  // 00
};

// Holds the write side of a lock for the length of a scope.
class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_lock) : _lockObject(&a_lock) { _lockObject->LockForWrite(); }
    ~BSWriteLockGuard()
    {
        if (_lockObject) {
            _lockObject->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* _lockObject;  // 00
};

// An object of the physics library that is in a world.
class hkpWorldObject : public hkReferencedObject
{
public:
    void*         world;       // 10
    bhkRigidBody* userData;    // 18
    hkpCollidable collidable;  // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

enum BodyMotionType : std::uint8_t
{
    kMotionKeyframed = 4
};

// Partial view: the slots up to the two velocities.
class hkpMotion : public hkReferencedObject
{
public:
    virtual void Unk_03();                                       // 03
    virtual void Unk_04();                                       // 04
    virtual void Unk_05();                                       // 05
    virtual void Unk_06();                                       // 06
    virtual void Unk_07();                                       // 07
    virtual void Unk_08();                                       // 08
    virtual void Unk_09();                                       // 09
    virtual void Unk_0A();                                       // 0A
    virtual void Unk_0B();                                       // 0B
    virtual void Unk_0C();                                       // 0C
    virtual void Unk_0D();                                       // 0D
    virtual void Unk_0E();                                       // 0E
    virtual void Unk_0F();                                       // 0F
    virtual void SetLinearVelocity(const hkVector4& a_newVel);   // 10
    virtual void SetAngularVelocity(const hkVector4& a_newVel);  // 11

    BodyMotionType type;             // 010
    std::uint8_t  unk011[0xCF];     // 011
    hkVector4     linearVelocity;   // 0E0
    hkVector4     angularVelocity;  // 0F0
};
static_assert(offsetof(hkpMotion, linearVelocity) == 0xE0, "hkpMotion::linearVelocity offset");

class hkpRigidBody : public hkpWorldObject
{
public:
    void activate();  // callee at 0xb4aff0

    // Wake the body, then change its motion.
    void setLinearVelocity(const hkVector4& a_newVel)
    {
        activate();
        motion.SetLinearVelocity(a_newVel);
    }

    void setAngularVelocity(const hkVector4& a_newVel)
    {
        activate();
        motion.SetAngularVelocity(a_newVel);
    }

    std::uint8_t unk050[0x100];  // 050
    hkpMotion    motion;         // 150
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

// Partial view: only the bodies are named.
class hkpSimulationIsland
{
public:
    std::uint8_t           unk00[0x60];  // 00
    hkArray<hkpRigidBody*> entities;     // 60
};
static_assert(offsetof(hkpSimulationIsland, entities) == 0x60, "hkpSimulationIsland::entities offset");

// The smaller of two values.
template <class T>
inline T min2(T a_first, T a_second)
{
    return a_first < a_second ? a_first : a_second;
}

// The constraints that were broken during a step.
struct hkpViolatedConstraintArray
{
    static constexpr std::uint32_t kMaxConstraints = 128;

    // The counter also counts constraints that found no room.
    std::uint32_t getSize() const
    {
        return min2(numReported, kMaxConstraints);
    }

    std::uint32_t          numReported;                   // 000
    hkpConstraintInstance* constraints[kMaxConstraints];  // 008
};
static_assert(sizeof(hkpViolatedConstraintArray) == 0x408, "hkpViolatedConstraintArray size");

enum WorldSimulationType : std::int32_t
{
    kSimulationMultithreaded = 3
};

// The physics library's world. Partial view: only what the step uses is named.
class hkpWorld : public hkReferencedObject
{
public:
    void  Functionb5b0b0(float a_deltaTime);                                                           // callee at 0xb5b0b0
    void  Functionb5b1e0();                                                                            // callee at 0xb5b1e0
    void  Functionb5b220(float a_frameDeltaTime);                                                      // callee at 0xb5b220
    bool  Functionb5b230() const;                                                                      // callee at 0xb5b230
    void  Functionb5b250(hkJobQueue* a_jobQueue, hkJobThreadPool* a_threadPool, float a_deltaTime);  // callee at 0xb5b250
    float sub_140A7CAF0() const;                                                                       // callee at 0xb5b3b0
    float sub_140A7CB00() const;                                                                       // callee at 0xb5b3c0
    void  ExecutePendingBodyOperations();                                                              // callee at 0xb5c3e0
    void  ExecutePendingOperations();                                                                  // callee at 0xb5c400

    // Carries out what was put off, unless the world is in a critical part.
    void CarryOutPending()
    {
        if (criticalOperationsLockCount == 0 && !blockExecutingPendingOperations) {
            if (pendingBodyOperations) {
                ExecutePendingBodyOperations();
            }
            if (pendingOperationQueueCount == 1 && pendingOperations) {
                ExecutePendingOperations();
            }
        }
    }

    std::uint8_t                  unk010[0x30];                     // 010
    hkArray<hkpSimulationIsland*> activeSimulationIslands;          // 040
    std::uint8_t                  unk050[0xA0];                     // 050
    std::int32_t                  pendingBodyOperations;            // 0F0
    std::int32_t                  pendingOperations;                // 0F4
    std::int32_t                  criticalOperationsLockCount;      // 0F8
    std::int32_t                  unk0FC;                           // 0FC
    hkBool                        blockExecutingPendingOperations;  // 100
    std::uint8_t                  unk101[0xF];                      // 101
    std::int32_t                  pendingOperationQueueCount;       // 110
    std::uint8_t                  unk114[0x64];                     // 114
    WorldSimulationType             simulationType;                   // 178
    std::uint8_t                  unk17C[0x10C];                    // 17C
    hkpViolatedConstraintArray*   violatedConstraintArray;          // 288
    std::uint8_t                  unk290[0x30];                     // 290
    hkpSolverInfo                 solverInfo;                       // 2C0
    std::uint8_t                  unk3F0[0x40];                     // 3F0
};
static_assert(offsetof(hkpWorld, activeSimulationIslands) == 0x40, "hkpWorld::activeSimulationIslands offset");
static_assert(offsetof(hkpWorld, simulationType) == 0x178, "hkpWorld::simulationType offset");
static_assert(offsetof(hkpWorld, violatedConstraintArray) == 0x288, "hkpWorld::violatedConstraintArray offset");
static_assert(offsetof(hkpWorld, solverInfo) == 0x2C0, "hkpWorld::solverInfo offset");

// The engine's own kind of physics world, which points back to the engine's wrapper.
class ahkpWorld : public hkpWorld
{
public:
    bhkWorld* userData;  // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

class hkpWorldCallbackUtil
{
public:
    static void fireConstraintViolated(hkpWorld* a_world, hkpConstraintInstance* a_constraint);  // callee at 0xb6ac60
};

void removeReferences(const hkReferencedObject* const* a_objects, int a_numObjects, int a_stride);  // callee at 0xaa29b0

// Moves the bodies of the given constraints so that the constraints hold.
void Project_10a2190(const Owner10a20d0& a_settings, hkArray<hkReferencedObject*>* a_constraints, void* a_body, float a_time);  // callee at 0x10a2190

// The engine's wrapper of an object of the physics library.
class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject::referencedObject offset");

class bhkSerializable : public bhkRefObject
{
public:
    virtual hkpWorld*  GetWorld1();        // 27
    virtual ahkpWorld* GetWorld2() const;  // 28
    virtual void       Unk_29();           // 29
    virtual void       Unk_2A();           // 2A
    virtual void       Unk_2B();           // 2B
    virtual void       Unk_2C();           // 2C
    virtual void       Unk_2D();           // 2D
    virtual void       Unk_2E();           // 2E
    virtual void       Unk_2F();           // 2F
    virtual void       Unk_30();           // 30
    virtual void       Unk_31();           // 31

    void* cinfo;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

class bhkRigidBody : public bhkSerializable
{
public:
    // The Havok body this object wraps, or null.
    const hkpRigidBody* GetHavokBody() const { return static_cast<const hkpRigidBody*>(referencedObject); }

    // The body's collision data, or null without a body.
    const hkpCollidable* GetCollidable() const
    {
        const hkpRigidBody* const body = GetHavokBody();
        return body ? &body->collidable : nullptr;
    }

    // The filter the body collides with, or an empty one without a body.
    CFilter GetCollisionFilter() const
    {
        const hkpCollidable* const collidable = GetCollidable();
        CFilter                    filter(0);
        if (GetHavokBody() && collidable) {
            filter.filter = collidable->collisionFilterInfo;
        }
        return filter;
    }
};

// A force or a rule that the engine applies during each step.
class bhkAction : public bhkSerializable
{
public:
    virtual void Unk_32(float a_deltaTime);  // 32
};

// Told about each step of the world.
class WorldStepListener_104ac30
{
public:
    virtual ~WorldStepListener_104ac30();                            // 00
    virtual void Unk_01(float a_frameFraction, float a_deltaTime);  // 01
    virtual void Unk_02();                                          // 02
};

// The game's listener for bodies. Partial view.
class bhkEntityListener
{
public:
    virtual ~bhkEntityListener();            // 00
    virtual void Unk_01();                   // 01
    virtual void Unk_02();                   // 02
    virtual void Unk_03();                   // 03
    virtual void Unk_04();                   // 04
    virtual void Unk_05();                   // 05
    virtual void Unk_06(float a_deltaTime);  // 06
};

// The engine's array, with the functions that visit and remove elements.
template <class T>
class WorldArray_104ac30
{
public:
    T*       begin() { return size == 0 ? nullptr : GetData(); }
    T*       end() { return size == 0 ? nullptr : GetData() + size; }
    T&       operator[](std::uint32_t a_index) { return GetData()[a_index]; }
    T*       GetData() { return static_cast<T*>(data); }

    // Removes one element and returns the place of the one that follows it.
    T* erase(T* a_position)
    {
        const std::uint32_t index = static_cast<std::uint32_t>(a_position - GetData());
        RemoveRange(index, 1);
        return size == 0 ? nullptr : GetData() + index;
    }

    // Empties the array; the storage goes back only when asked for.
    void clear(bool a_deallocate)
    {
        if (data) {
            if (a_deallocate) {
                Free();
            }
            size = 0;
        }
    }

    void Free();  // callee at 0xce0ed0

    void RemoveRange(std::uint32_t a_first, std::uint32_t a_removed);  // callee at 0x1051760

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(WorldArray_104ac30<void*>) == 0x18, "WorldArray_104ac30 size");

// Owns what the multithreaded step needs. Partial view.
class JobThreads_104ac30
{
public:
    void Function10a1c10(bool a_arg1);  // callee at 0x10a1c10

    static JobThreads_104ac30* GetSingleton();

    std::uint8_t     unk00[0x28];  // 00
    hkJobQueue*      jobQueue;     // 28
    hkJobThreadPool* threadPool;   // 30
};
static_assert(offsetof(JobThreads_104ac30, threadPool) == 0x30, "JobThreads_104ac30::threadPool offset");

extern JobThreads_104ac30* g_jobThreads326fb78;  // data at 0x326fb78

inline JobThreads_104ac30* JobThreads_104ac30::GetSingleton()
{
    return g_jobThreads326fb78;
}

bool                       Function10824e0();    // callee at 0x10824e0

extern bool          g_worldLockEnabled;         // data at 0x20d18d0
extern bool          g_worldStepping333652b;     // data at 0x333652b
extern float         g_stepTime3336520;          // data at 0x3336520
extern std::uint32_t g_stepCounter3336524;       // data at 0x3336524
extern float         g_frameDeltaTime20d1748;    // data at 0x20d1748
extern float         g_physicsDeltaTime20d1750;  // data at 0x20d1750
extern float         g_tauBlend20d1770;          // data at 0x20d1770
extern float         g_referenceTime20d1780;     // data at 0x20d1780
extern float         g_timeMultiplier20ccac8;    // data at 0x20ccac8
extern float         g_lastTauBlend3336e20;      // data at 0x3336e20

extern const hkVector4 g_zeroVector;          // rva: 0x19ba670
extern const __m128    g_absolute17f3db0;   // rva: 0x17f3db0

// The engine's physics world.
class bhkWorld : public bhkSerializable
{
public:
    virtual bool Unk_32(std::uint32_t a_flags);  // 32, compared: 0x104ac30

    void LockForRead()
    {
        if (g_worldLockEnabled) {
            worldLock.LockForRead();
        }
    }

    void UnlockForRead()
    {
        if (g_worldLockEnabled) {
            worldLock.UnlockForRead();
        }
    }

    void LockForWrite()
    {
        if (g_worldLockEnabled) {
            worldLock.LockForWrite();
        }
    }

    void UnlockForWrite()
    {
        if (g_worldLockEnabled) {
            worldLock.UnlockForWrite();
        }
    }

    // How many listeners for bodies there are.
    int GetNumEntityListeners() const { return entityListeners._size; }

    // One listener for bodies; the index is not checked.
    bhkEntityListener* GetEntityListener(int a_index) const { return entityListeners._data[a_index]; }

    // Passes the length of the frame to the listeners for bodies.
    void StepEntityListeners(float a_deltaTime)
    {
        if (referencedObject) {
            for (int i = 0; i < GetNumEntityListeners(); ++i) {
                bhkEntityListener* const listener = GetEntityListener(i);
                if (listener && std::fabs(a_deltaTime) > 0.0001f) {
                    listener->Unk_06(a_deltaTime);
                }
            }
        }
    }

    // Forgets the step's listeners.
    void ClearStepListeners()
    {
        BSWriteLockGuard guard(stepListenerLock);
        stepListeners.clear(false);
    }

    void Function104e3f0();                             // callee at 0x104e3f0
    void Function104eb80(std::uint64_t a_unused, bool a_force);  // callee at 0x104eb80
    void Function104ee70();                             // callee at 0x104ee70
    void Function104f0a0();                             // callee at 0x104f0a0

    std::uint8_t                                   unk0020[0xC510];   // 0020
    WorldArray_104ac30<WorldStepListener_104ac30*> stepListeners;     // C530
    WorldArray_104ac30<NiPointer<bhkAction>>       actions;           // C548
    hkArray<bhkEntityListener*>                    entityListeners;   // C560
    std::uint64_t                                  unkC570;           // C570
    hkArray<hkReferencedObject*>                   newConstraints;    // C578
    std::uint8_t                                   unkC588[0x10];     // C588
    BSReadWriteLock                                worldLock;         // C598
    BSReadWriteLock                                stepListenerLock;  // C5A0
    std::uint8_t                                   unkC5A8[0x148];    // C5A8
    std::uint32_t                                  unkC6F0;           // C6F0
    std::uint32_t                                  unkC6F4;           // C6F4
    std::uint8_t                                   unkC6F8[9];        // C6F8
    bool                                           unkC701;           // C701
};
static_assert(offsetof(bhkWorld, stepListeners) == 0xC530, "bhkWorld::stepListeners offset");
static_assert(offsetof(bhkWorld, newConstraints) == 0xC578, "bhkWorld::newConstraints offset");
static_assert(offsetof(bhkWorld, stepListenerLock) == 0xC5A0, "bhkWorld::stepListenerLock offset");
static_assert(offsetof(bhkWorld, unkC701) == 0xC701, "bhkWorld::unkC701 offset");

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a world's lock for the length of a scope.
class WorldLock
{
public:
    WorldLock(const bhkWorld& a_world, WorldLockMode a_mode) : mode(a_mode)
    {
        world = a_world.GetWorld2();
        if (world) {
            bhkWorld* const owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->LockForRead();
                }
            } else {
                if (owner) {
                    owner->LockForWrite();
                }
            }
        }
    }

    // The out-of-line copy is the matched function at 0x1b3060 (unmapped/support/Obj1b3060.cpp).
    ~WorldLock()
    {
        if (world) {
            bhkWorld* const owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

private:
    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};
static_assert(sizeof(WorldLock) == 0x10, "WorldLock size");
