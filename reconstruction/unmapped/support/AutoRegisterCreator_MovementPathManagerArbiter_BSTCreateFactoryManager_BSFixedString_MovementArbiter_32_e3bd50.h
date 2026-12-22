// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AutoRegisterCreator_MovementPathManagerArbiter_BSTCreateFactoryManager_BSFixedString_MovementArbiter_32: CRASHLOGGER_PDB(59818@2026.10.24)
// ScaleformHeap, AutoRegisterRefCore, ScaleformOwnedObj, ScaleformOwnedPtr, ScaleformElementBuffer, ScaleformRefObj30, ScaleformRefPtr30, ScaleformRefObj38, ScaleformRefPtr38, Free, Release, DestroyScaleformElements, Destroy, CleanupSelf, g_scaleformHeap, refCount, ptr, data, count, ownedObj, elements, ref30, ref38, unk08, unk28, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScaleformHeap
{
public:
    virtual void VSlot00();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual void VSlot0A();
    virtual void VSlot0B();
    virtual void Free(void* a_ptr);  // +0x60
};

extern ScaleformHeap* g_scaleformHeap;

class AutoRegisterRefCore
{
public:
    virtual ~AutoRegisterRefCore();

    static void operator delete(void* a_ptr) { g_scaleformHeap->Free(a_ptr); }

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(AutoRegisterRefCore) == 0x10, "AutoRegisterRefCore size");

class ScaleformOwnedObj
{
public:
    void Release();
};

class ScaleformOwnedPtr
{
public:
    ~ScaleformOwnedPtr()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    ScaleformOwnedObj* ptr;  // 00
};
static_assert(sizeof(ScaleformOwnedPtr) == 0x08, "ScaleformOwnedPtr size");

void DestroyScaleformElements(void* a_data, std::size_t a_count);

class ScaleformElementBuffer
{
public:
    ~ScaleformElementBuffer()
    {
        DestroyScaleformElements(data, count);
        g_scaleformHeap->Free(data);
    }

    void* data;               // 00
    std::size_t count;        // 08
    std::uint64_t unk28;      // 10
};
static_assert(sizeof(ScaleformElementBuffer) == 0x18, "ScaleformElementBuffer size");

struct ScaleformRefObj30
{
    void Destroy();

    void Release()
    {
        if (--refCount == 0) {
            Destroy();
            g_scaleformHeap->Free(this);
        }
    }

    std::uint32_t refCount;  // 00
};

class ScaleformRefPtr30
{
public:
    ~ScaleformRefPtr30()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    ScaleformRefObj30* ptr;  // 00
};
static_assert(sizeof(ScaleformRefPtr30) == 0x08, "ScaleformRefPtr30 size");

struct ScaleformRefObj38
{
    void Destroy();

    void Release()
    {
        if (--refCount == 0) {
            Destroy();
            g_scaleformHeap->Free(this);
        }
    }

    std::uint32_t refCount;  // 00
};

class ScaleformRefPtr38
{
public:
    ~ScaleformRefPtr38()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    ScaleformRefObj38* ptr;  // 00
};
static_assert(sizeof(ScaleformRefPtr38) == 0x08, "ScaleformRefPtr38 size");

class AutoRegisterCreator_MovementPathManagerArbiter_BSTCreateFactoryManager_BSFixedString_MovementArbiter_32
    : public AutoRegisterRefCore
{
public:
    ~AutoRegisterCreator_MovementPathManagerArbiter_BSTCreateFactoryManager_BSFixedString_MovementArbiter_32() override;  // compared: 0xe3bd50 (deleting destructor)

    void CleanupSelf();

    ScaleformOwnedPtr ownedObj;      // 10
    ScaleformElementBuffer elements; // 18
    ScaleformRefPtr30 ref30;         // 30
    ScaleformRefPtr38 ref38;         // 38
    std::uint64_t unk40;             // 40
};
static_assert(offsetof(AutoRegisterCreator_MovementPathManagerArbiter_BSTCreateFactoryManager_BSFixedString_MovementArbiter_32, ownedObj) == 0x10, "ownedObj offset");
static_assert(offsetof(AutoRegisterCreator_MovementPathManagerArbiter_BSTCreateFactoryManager_BSFixedString_MovementArbiter_32, elements) == 0x18, "elements offset");
static_assert(offsetof(AutoRegisterCreator_MovementPathManagerArbiter_BSTCreateFactoryManager_BSFixedString_MovementArbiter_32, ref30) == 0x30, "ref30 offset");
static_assert(offsetof(AutoRegisterCreator_MovementPathManagerArbiter_BSTCreateFactoryManager_BSFixedString_MovementArbiter_32, ref38) == 0x38, "ref38 offset");
static_assert(sizeof(AutoRegisterCreator_MovementPathManagerArbiter_BSTCreateFactoryManager_BSFixedString_MovementArbiter_32) == 0x48, "size");
