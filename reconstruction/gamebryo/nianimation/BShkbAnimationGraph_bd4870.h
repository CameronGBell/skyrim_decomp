// Source exposure: mixed (pinned image listing and CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction.
// BShkbAnimationGraph_bd4870, Portbd4870, Bodybd4870, Handlerbd4870, Groupbd4870, Rigbd4870, Driverbd4870, Bonebd4870, Bonesbd4870, Constraintbd4870, Scratchbd4870, Arraybd4870, Spacebd4870, Lockbd4870: STANDIN GUESS(low); rig, world and two sized action objects.
// hkArrayUtil, hkContainerHeapAllocator, hkMemoryAllocator, hkArray, hkBool, hkReferencedObject, hkLifoAllocator: from shared headers.
// GetWorld, LockForRead, UnlockForRead, LockForWrite, UnlockForWrite, userData, lockTranslation, isEnabled, setEnabled, getRagdoll: GUESS(low); as in the other graph units.
// Attach, AddConstraint, AddAction, Remove, Add, Start, Prepare, Current, Unk_NN, Size, Find, world, owner, body, bodies, constraints, map, bones, local, capacity, driver, rig, port, lock, kind: GUESS(low); body and constraint updates.
// data, count, value, i, index, available, current, action, group, strength, bone, mode, kRead, kWrite, kReleased, base, kAlign, kActivate, Mode, Release, ReleaseHeap, allocator, kBorrowed, kCountMask, _data, _size, _capacityAndFlags, pushBack: GUESS(low)
// hkpUnaryAction::entity: CRASHLOGGER_PDB(59818@2026.10.24); as in bshavok/hkpEasePenetrationAction_c42200.h.
// hkpArrayAction::entities, hkpEaseConstraintsAction::duration, hkpEaseConstraintsAction::timePassed, hkpEaseConstraintsAction::originalConstraints, hkpEaseConstraintsAction::originalLimits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bshavok/hkpSafeEaseConstraintsAction_10a0350.h.
// Handlerbd4870::duration: GUESS(low); from bshavok/hkpEasePenetrationAction_c42200.h.
// Adapted bodies: Arraybd4870::pushBack and destructor follow hkArray in bshavok/hkReferencedObject_af3a50.h.
// Adapted bodies: Scratchbd4870::Release and Arraybd4870::ReleaseHeap follow StackRigidBodyArray::FreeBlock and FreeElements in bshavok/BShkbAnimationGraph_bd44a0.h.
// Adapted bodies: Lockbd4870 acquisition and release follow WorldLock_104d480 in bshavok/bhkWorld_104d480.h and the guard in unmapped/support/Obj1b3060.cpp.
#pragma once
#include "bshavok/hkLifoAllocator_bf6460.h"

struct Spacebd4870;
struct Portbd4870
{
    void LockForRead();
    void UnlockForRead();
    void LockForWrite();
    void UnlockForWrite();
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual Spacebd4870* GetWorld(); // 28
};

struct Bodybd4870 : hkReferencedObject
{
    Spacebd4870* world; // 10
};

struct Constraintbd4870 : hkReferencedObject
{
    Spacebd4870* owner; // 10
    unsigned char unk18[0x10];
    Bodybd4870* body; // 28

    hkBool isEnabled();
    void setEnabled(bool);
};

struct Spacebd4870
{
    unsigned char unk00[0x430];
    Portbd4870* userData; // 430

    hkBool Remove(Bodybd4870*);
    void Add(Bodybd4870*, int);
    void AddConstraint(Constraintbd4870*);
    void AddAction(hkReferencedObject*);
};

struct Lockbd4870
{
    enum Mode { kRead, kWrite, kReleased };
    Spacebd4870* world;
    Mode kind;

    // Acquire the requested lock on the owner of the physics world.
    Lockbd4870(Portbd4870* port, Mode mode) : kind(mode)
    {
        world = port ? port->GetWorld() : nullptr;
        if (world && world->userData) {
            if (kind == kRead) {
                world->userData->LockForRead();
            } else {
                world->userData->LockForWrite();
            }
        }
    }

    // The out-of-line destructor is the guard at 0x1b3060.
    ~Lockbd4870()
    {
        if (world) {
            auto owner = world->userData;
            if (kind == kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else if (owner) {
                owner->UnlockForWrite();
            }
            world = nullptr;
            kind = kReleased;
        }
    }
};

struct Bonebd4870
{
    unsigned char unk00[8];
    bool lockTranslation; // 08
    unsigned char unk09[7];
};

struct Bonesbd4870
{
    unsigned char unk00[0x28];
    Bonebd4870* data; // 28
};

struct Rigbd4870 : hkReferencedObject
{
    hkArray<Bodybd4870*> bodies; // 10
    hkArray<Constraintbd4870*> constraints; // 20
    hkArray<int> map; // 30
    Bonesbd4870* bones; // 40

    // Find an array entry or return the missing index.
    template<class T>
    static int Find(const hkArray<T>& data, T value)
    {
        const int count = data._size;
        for (int i = 0; i < count; ++i) {
            if (data[i] == value) {
                return i;
            }
        }
        return -1;
    }

    // Map the body's ordinal to its skeleton bone.
    int Find(Bodybd4870* body) const
    {
        int index = Find(bodies, body);
        return index == -1 ? -1 : Find(map, index);
    }
};

struct Driverbd4870
{
    Rigbd4870* getRagdoll();
};

struct Arraybd4870
{
    static constexpr int kBorrowed = static_cast<int>(0x80000000u);
    static constexpr int kCountMask = 0x3FFFFFFF;
    Bodybd4870** _data;
    int _size;
    int _capacityAndFlags;

    // Start with no owned storage.
    Arraybd4870() : _data(nullptr), _size(0), _capacityAndFlags(kBorrowed) {}

    // Grow the array if the original stack allocation is exhausted.
    void pushBack(Bodybd4870* body)
    {
        if (_size == (_capacityAndFlags & kCountMask)) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), this, sizeof(Bodybd4870*));
        }
        _data[_size] = body;
        ++_size;
    }

    // Index into the current body list.
    Bodybd4870*& operator[](int i) { return _data[i]; }

    // Return a block that was allocated when the array grew.
    static void ReleaseHeap(hkMemoryAllocator& allocator, Bodybd4870** data, int count)
    {
        allocator.BufFree(data, count * static_cast<int>(sizeof(Bodybd4870*)));
    }

    // Free any heap allocation left after releasing local storage.
    ~Arraybd4870()
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            ReleaseHeap(hkContainerHeapAllocator::getAllocator(), _data, _capacityAndFlags & kCountMask);
        }
        _data = nullptr;
        _capacityAndFlags = kBorrowed;
    }
};

struct Scratchbd4870 : Arraybd4870
{
    Bodybd4870** local;
    int capacity;

    // Round allocations of pointers to the stack block boundary.
    static int Size(int count)
    {
        const int kAlign = 128;
        return (count * static_cast<int>(sizeof(Bodybd4870*)) + kAlign - 1) & -kAlign;
    }

    // Keep an initial array on the stack allocator.
    explicit Scratchbd4870(int count) : capacity(count)
    {
        if (count) {
            _data = static_cast<Bodybd4870**>(hkLifoAllocator::Get().Allocate(Size(count)));
        } else {
            _data = nullptr;
        }
        _capacityAndFlags = count | kBorrowed;
        local = _data;
    }

    // Return the original pointer block to this thread's stack.
    static void Release(Bodybd4870** data, int count)
    {
        auto& allocator = hkLifoAllocator::Get();
        allocator.Free(data, Size(count));
    }

    // Relinquish temporary storage before the base releases any grown block.
    ~Scratchbd4870()
    {
        if (local == _data) {
            _size = 0;
        }
        Release(local, capacity);
    }
};

// Partial action layouts follow hkpEasePenetrationAction_c42200.h and hkpSafeEaseConstraintsAction_10a0350.h.
struct Handlerbd4870 : hkReferencedObject
{
    unsigned char unk10[0x20];
    Bodybd4870* entity; // 30
    float duration; // 38
    unsigned char unk3C[0x1C];
    Handlerbd4870(Bodybd4870*, float);
    static void operator delete(void*, std::size_t);
};

// The last constructor argument is uncertain. This call supplies an integer zero,
// while hkpSafeEaseConstraintsAction_10a0350.h proposes a floating duration.
struct Groupbd4870 : hkReferencedObject
{
    unsigned char unk10[0x20];
    hkArray<Bodybd4870*> entities; // 30
    float duration; // 40
    float timePassed; // 44
    hkArray<Constraintbd4870*> originalConstraints; // 48
    hkArray<float> originalLimits; // 58
    unsigned char unk68[8];
    Groupbd4870(const Scratchbd4870&, int);
    static void operator delete(void*, std::size_t);
    void Prepare();
    void Start(float);
};

static_assert(sizeof(Handlerbd4870) == 0x58, "per-body action size");
static_assert(sizeof(Groupbd4870) == 0x70, "group action size");

struct BShkbAnimationGraph_bd4870
{
    unsigned char unk00[0xF0];
    Driverbd4870* driver;
    unsigned char unkF8[0x140];
    Portbd4870* port;

    // Read the current ragdoll when a driver is present.
    Rigbd4870* Current() const
    {
        if (!driver) {
            return nullptr;
        }
        return driver->getRagdoll();
    }

    void Attach(float strength);
};
