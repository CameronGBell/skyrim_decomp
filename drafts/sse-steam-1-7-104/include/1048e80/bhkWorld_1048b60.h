// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through the included headers, the sources named there; the sibling file named below, momusdigital/f4_decomp).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_e_f4.cpp:97 (CC0-1.0) is the constructor of the later game's world
// originalTau, originalDamping: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); fOriginalTau and fOriginalDamping there
// bhkWorld_1048b60, bhkConstraintProjector_1048b60: STANDIN EXE_RTTI; the classes without the suffix
// bhkRefObject_1048b60, bhkSerializable_1048b60, SetReferencedObject, AdjustRefCount, GetWorld1, GetWorld2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ContainerHeap_1048b60, g_containerHeap20bce08, GetContainerHeap, BlockFree, kCapacityMask, WorldArray_1048b60, clear, EntityListenerArray_1048b60, hkpWorldCinfo_1048b60, BSReadWriteLock_1048b60, stepListeners, actions, entityListeners, constraintProjector, worldLock, stepListenerLock, suspendInactiveAgents, worldCinfo: GUESS(low); as in the included headers
// GetHavokWorld, HavokWorld_1048b60, RemoveConstraintListener, RemoveReference, g_worldCount333652c, constraints, spinLock, lock, unkNN, a_ names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSTArray_930d0.h"
#include "../../../../reconstruction/bshavok/bhkConstraintProjector_1051510.h"
#include "bhkWorld_104d480.h"

extern std::int32_t g_worldCount333652c;  // data at 0x333652c; the destructor counts it down

// Declared again because the merged arrays have either no room at the start or no way to be emptied.
template <class T>
class WorldArray_1048b60 : public BSTArrayHeapAllocator_ce0cb0, public BSTArrayBase_930d0
{
public:
    WorldArray_1048b60() {}

    // Starts with room for a number of elements.
    explicit WorldArray_1048b60(std::uint32_t a_capacity)
    {
        array_reserve::BSTArrayAllocatorFunctor<BSTArrayHeapAllocator_ce0cb0> functor(*this);
        InitialReserve(functor, a_capacity, sizeof(T));
    }

    // The copies stand at 0x1050bc0, 0x1050c20 and 0x1050c80.
    ~WorldArray_1048b60()
    {
        if (data) {
            const std::uint32_t count = size;
            T*                  item = static_cast<T*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Free();
            size = 0;
        }
    }

    // Destroys the elements and gives the storage back.
    void clear()
    {
        if (data) {
            const std::uint32_t count = size;
            T*                  item = static_cast<T*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(WorldArray_1048b60<void*>) == 0x18, "WorldArray_1048b60 size");

// The destructor of the world calls this copy instead of containing it.
template <>
WorldArray_1048b60<NiPointer<bhkAction>>::~WorldArray_1048b60();  // callee at 0x1050c80

// The heap that Havok's containers use.
class ContainerHeap_1048b60
{
public:
    virtual void Unk_00();                                           // 00
    virtual void Unk_01();                                           // 01
    virtual void Unk_02();                                           // 02
    virtual void Unk_03();                                           // 03
    virtual void BlockFree(void* a_block, std::int32_t a_numBytes);  // 04

    template <class T>
    void BufferFree(T* a_buffer, std::int32_t a_count)
    {
        BlockFree(a_buffer, a_count * sizeof(T));
    }
};
extern ContainerHeap_1048b60 g_containerHeap20bce08;  // data at 0x20bce08

inline ContainerHeap_1048b60& GetContainerHeap() { return g_containerHeap20bce08; }

// The listeners for bodies. Declared as a class of its own because the merged hkArray does not name its destructor.
class EntityListenerArray_1048b60 : public hkArray<bhkEntityListener*>
{
public:
    EntityListenerArray_1048b60() : hkArray<bhkEntityListener*>(nullptr) {}

    std::int32_t GetCapacity() const { return _capacityAndFlags & kCapacityMask; }

    // Forgets the elements and gives the block back if the array owns one. The copy stands at 0x1050d40.
    ~EntityListenerArray_1048b60()
    {
        _size = 0;
        if (!(_capacityAndFlags & kDontDeallocate)) {
            GetContainerHeap().BufferFree(_data, GetCapacity());
        }
        _data = nullptr;
        _capacityAndFlags = kDontDeallocate;
    }

    // The part of the last member that is the capacity.
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
};
static_assert(sizeof(EntityListenerArray_1048b60) == 0x10, "EntityListenerArray_1048b60 size");

// Declared again because the merged views of the lock have no constructor.
class BSReadWriteLock_1048b60
{
public:
    BSReadWriteLock_1048b60();  // callee at 0xce3230

    std::uint32_t writerThread;  // 00
    std::uint32_t lock;          // 04
};
static_assert(sizeof(BSReadWriteLock_1048b60) == 0x8, "BSReadWriteLock_1048b60 size");

// Declared again because the included view of these settings has no constructor.
class hkpWorldCinfo_1048b60 : public hkpWorldCinfo_104d480
{
public:
    hkpWorldCinfo_1048b60();            // callee at 0x1048aa0; the engine's default settings
    ~hkpWorldCinfo_1048b60() override;  // callee at 0x2d1c10, which goes on to 0x2d1c30
};
static_assert(sizeof(hkpWorldCinfo_1048b60) == 0x100, "hkpWorldCinfo_1048b60 size");

class bhkConstraintProjector_1048b60;

// Declared again because the merged physics worlds do not name the function that takes a listener away.
class HavokWorld_1048b60 : public hkReferencedObject
{
public:
    void RemoveConstraintListener(bhkConstraintProjector_1048b60* a_listener);  // callee at 0xb58de0
};

// Declared again because the merged projector leaves its constructor without a body.
class bhkConstraintProjector_1048b60 : public hkpConstraintListener_1051510
{
public:
    // Starts with an empty list and without a lock.
    bhkConstraintProjector_1048b60() : constraints(nullptr)
    {
        lock = nullptr;
    }
    ~bhkConstraintProjector_1048b60() override;  // callee at 0x1050f70

    void constraintViolatedCallback(hkpConstraintInstance* a_constraint) override;  // 04, callee at 0x1050610

    hkArray<hkpConstraintInstance*> constraints;  // 08
    BSSpinLock                      spinLock;     // 18
    BSSpinLock*                     lock;         // 20
};
static_assert(sizeof(bhkConstraintProjector_1048b60) == 0x28, "bhkConstraintProjector_1048b60 size");

// Declared again because the included view does not name the constructor.
class bhkRefObject_1048b60 : public NiObject
{
public:
    bhkRefObject_1048b60();  // callee at 0x1082510

    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};

// Declared again because of its base.
class bhkSerializable_1048b60 : public bhkRefObject_1048b60
{
public:
    bhkSerializable_1048b60() : cinfo(nullptr) {}
    ~bhkSerializable_1048b60() override;  // callee at 0x10828c0

    virtual hkpWorld*  GetWorld1();                           // 27
    virtual ahkpWorld* GetWorld2() const;                     // 28
    virtual void       Unk_29();                              // 29
    virtual void       Unk_2A();                              // 2A
    virtual void       Unk_2B();                              // 2B
    virtual void       Unk_2C();                              // 2C
    virtual void       Unk_2D();                              // 2D
    virtual void       Unk_2E(hkSerializableCinfo* a_cinfo);  // 2E
    virtual void       Unk_2F();                              // 2F
    virtual void       Unk_30();                              // 30, callee at 0x1082b90
    virtual void       Unk_31(hkSerializableCinfo* a_cinfo);  // 31

    hkSerializableCinfo* cinfo;  // 18
};
static_assert(sizeof(bhkSerializable_1048b60) == 0x20, "bhkSerializable_1048b60 size");

// Declared again because the merged bhkWorld names only a part of the members that the constructor sets.
class bhkWorld_1048b60 : public bhkSerializable_1048b60
{
public:
    explicit bhkWorld_1048b60(bhkWorldCinfo_104d480& a_info);  // compared: 0x1048b60
    ~bhkWorld_1048b60() override;                              // compared: 0x1048e80

    void Unk_2E(hkSerializableCinfo* a_cinfo) override;  // 2E, callee at 0x104d480

    // The physics world inside this one.
    hkpWorld* GetHavokWorld() { return GetWorld1(); }

    void*                                          unk0020[100];           // 0020
    std::uint64_t                                  unk0340[3200];          // 0340
    std::uint64_t                                  unk6740[3000];          // 6740
    WorldArray_1048b60<void*>                      unkC500;                // C500
    WorldArray_1048b60<void*>                      unkC518;                // C518
    WorldArray_1048b60<WorldStepListener_104ac30*> stepListeners;          // C530
    WorldArray_1048b60<NiPointer<bhkAction>>       actions;                // C548
    EntityListenerArray_1048b60                    entityListeners;        // C560
    bhkConstraintProjector_1048b60                 constraintProjector;    // C570
    BSReadWriteLock_1048b60                        worldLock;              // C598
    BSReadWriteLock_1048b60                        stepListenerLock;       // C5A0
    hkVector4                                      unkC5B0;                // C5B0
    void*                                          unkC5C0;                // C5C0
    void*                                          unkC5C8;                // C5C8
    hkpSuspendInactiveAgentsUtil_104d480*          suspendInactiveAgents;  // C5D0
    hkpWorldCinfo_1048b60                          worldCinfo;             // C5E0
    void*                                          unkC6E0;                // C6E0
    void*                                          unkC6E8;                // C6E8
    std::uint32_t                                  unkC6F0;                // C6F0
    std::uint32_t                                  unkC6F4;                // C6F4
    float                                          originalTau;            // C6F8
    float                                          originalDamping;        // C6FC
    bool                                           unkC700;                // C700
    bool                                           unkC701;                // C701
    bool                                           unkC702;                // C702
};
static_assert(offsetof(bhkWorld_1048b60, unkC500) == 0xC500, "bhkWorld_1048b60::unkC500 offset");
static_assert(offsetof(bhkWorld_1048b60, constraintProjector) == 0xC570, "bhkWorld_1048b60::constraintProjector offset");
static_assert(offsetof(bhkWorld_1048b60, unkC5B0) == 0xC5B0, "bhkWorld_1048b60::unkC5B0 offset");
static_assert(offsetof(bhkWorld_1048b60, worldCinfo) == 0xC5E0, "bhkWorld_1048b60::worldCinfo offset");
static_assert(offsetof(bhkWorld_1048b60, originalTau) == 0xC6F8, "bhkWorld_1048b60::originalTau offset");
