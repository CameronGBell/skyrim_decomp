// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1067bd0, Bounds_1067bd0, Result_1067bd0, WorldLock_1067bd0, HavokWorld_1067bd0, WorldWriteLock_1067bd0, RefObject_1067bd0, HkShape_1067bd0, ShapeWrapper_1067bd0, Collidable_1067bd0, WorldObject_1067bd0, ShapeHolder_1067bd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct alignas(16) Bounds_1067bd0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Bounds_1067bd0) == 0x10, "Bounds_1067bd0 size");

struct Result_1067bd0
{
    std::int32_t value;  // 00
};
static_assert(sizeof(Result_1067bd0) == 0x04, "Result_1067bd0 size");

struct WorldObject_1067bd0;

struct WorldLock_1067bd0
{
    void LockWrite();    // callee at 0x104fce0
    void UnlockWrite();  // callee at 0x104fd00
};

struct HavokWorld_1067bd0
{
    void RemoveEntity(Result_1067bd0* a_result, WorldObject_1067bd0* a_entity);  // callee at 0xb54d10
    void AddEntity(WorldObject_1067bd0* a_entity, std::int32_t a_activation);    // callee at 0xb54b70
    void RemovePhantom(WorldObject_1067bd0* a_phantom);                          // callee at 0xb56640
    void AddPhantom(WorldObject_1067bd0* a_phantom);                             // callee at 0xb56040

    std::uint8_t unk00[0x430];   // 000
    WorldLock_1067bd0* lock430;  // 430
};
static_assert(offsetof(HavokWorld_1067bd0, lock430) == 0x430, "HavokWorld_1067bd0::lock430 offset");

struct WorldWriteLock_1067bd0
{
    // Acquires the world's write lock if both the world and its lock object are present.
    inline explicit WorldWriteLock_1067bd0(HavokWorld_1067bd0* a_world) : world00(a_world), mode08(1)
    {
        if (world00 && world00->lock430) {
            world00->lock430->LockWrite();
        }
    }

    // Releases the world's write lock if both the world and its lock object are present.
    inline ~WorldWriteLock_1067bd0()  // unwind callee at 0x1b3060
    {
        if (world00 && world00->lock430) {
            world00->lock430->UnlockWrite();
        }
    }

    HavokWorld_1067bd0* world00;  // 00
    std::uint32_t mode08;         // 08
};
static_assert(sizeof(WorldWriteLock_1067bd0) == 0x10, "WorldWriteLock_1067bd0 size");

struct RefObject_1067bd0
{
    virtual void Slot00();
    virtual void DeleteThis();  // 08

    // Atomically decrements the reference count and deletes this object when it reaches zero.
    inline void DecRef()
    {
        // atomic: release intrusive reference.
        const long count = _InterlockedDecrement(&refCount08);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount08;  // 08
};
static_assert(offsetof(RefObject_1067bd0, refCount08) == 0x08, "RefObject_1067bd0::refCount08 offset");

struct HkShape_1067bd0
{
    std::uint8_t unk00[0x10];    // 00
    RefObject_1067bd0* owner10;  // 10
};
static_assert(offsetof(HkShape_1067bd0, owner10) == 0x10, "HkShape_1067bd0::owner10 offset");

struct ShapeWrapper_1067bd0
{
    std::uint8_t unk00[0x08];  // 00
    long refCount08;           // 08
    HkShape_1067bd0* shape10;  // 10
};
static_assert(offsetof(ShapeWrapper_1067bd0, refCount08) == 0x08, "ShapeWrapper_1067bd0::refCount08 offset");
static_assert(offsetof(ShapeWrapper_1067bd0, shape10) == 0x10, "ShapeWrapper_1067bd0::shape10 offset");

struct Collidable_1067bd0
{
    // Returns the owning world object using the signed byte offset from this collidable.
    inline WorldObject_1067bd0* GetOwner()
    {
        char* const base = reinterpret_cast<char*>(this);
        return reinterpret_cast<WorldObject_1067bd0*>(base + ownerOffset);
    }

    HkShape_1067bd0* shape00;  // 00
    std::uint8_t unk08[0x18];  // 08
    std::int8_t ownerOffset;   // 20
    std::uint8_t unk21[0x07];  // 21
    std::uint8_t type28;       // 28
};
static_assert(offsetof(Collidable_1067bd0, ownerOffset) == 0x20, "Collidable_1067bd0::ownerOffset offset");
static_assert(offsetof(Collidable_1067bd0, type28) == 0x28, "Collidable_1067bd0::type28 offset");

struct WorldObject_1067bd0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void SetShape(HkShape_1067bd0* a_shape);  // 18

    std::uint8_t unk08[0x08];       // 08
    HavokWorld_1067bd0* world10;    // 10
    std::uint8_t unk18[0x08];       // 18
    Collidable_1067bd0 collidable20;  // 20
};
static_assert(offsetof(WorldObject_1067bd0, world10) == 0x10, "WorldObject_1067bd0::world10 offset");
static_assert(offsetof(WorldObject_1067bd0, collidable20) == 0x20, "WorldObject_1067bd0::collidable20 offset");

struct ShapeHolder_1067bd0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void GetBounds(Bounds_1067bd0* a_out, std::uint32_t a_flags);  // 10
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual WorldObject_1067bd0* GetWorldObject();  // 80
};

bool Function1067bd0(ShapeHolder_1067bd0* a_self, ShapeWrapper_1067bd0* a_newShape);  // compared: 0x1067bd0
