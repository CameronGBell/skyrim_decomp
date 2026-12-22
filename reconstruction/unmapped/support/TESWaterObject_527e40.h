// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// TESWaterObject, TESWaterObject::TESWaterObject: CRASHLOGGER_PDB(59818@2026.10.24)
// WaterRefBase, WaterPlane10, WaterTargetObj, WaterTargetPtr, WaterSlot40Ptr, WaterSlot48Ptr, WaterSlot50Ptr, WaterArrayStorage, WaterArraySize, WaterArray58, DeleteThis, refCount, unk0C, totalObjects, unk00, ptr, sizeInfo, plane10, target20, target28, field30, field38, slot40, slot48, slot50, array58, flag70, unk71: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class WaterRefBase
{
public:
    WaterRefBase()
        : refCount(0)
    {
        // Atomically increments the global count of live reference-counted objects.
        _InterlockedIncrement(&totalObjects);
    }

    virtual ~WaterRefBase();
    virtual void DeleteThis();

    long refCount;
    std::uint32_t unk0C;

    static long totalObjects;
};
static_assert(offsetof(WaterRefBase, refCount) == 0x08, "WaterRefBase::refCount offset");
static_assert(sizeof(WaterRefBase) == 0x10, "WaterRefBase size");

struct WaterPlane10
{
    WaterPlane10();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(WaterPlane10) == 0x10, "WaterPlane10 size");

class WaterTargetObj
{
public:
    virtual ~WaterTargetObj();
    virtual void DeleteThis();

    long refCount;
    std::uint32_t unk0C;
};
static_assert(offsetof(WaterTargetObj, refCount) == 0x08, "WaterTargetObj::refCount offset");

struct WaterTargetPtr
{
    WaterTargetPtr()
        : ptr(nullptr)
    {
    }
    ~WaterTargetPtr();

    WaterTargetPtr& operator=(WaterTargetObj* rhs)
    {
        WaterTargetObj* old = ptr;
        if (old != rhs) {
            if (rhs) {
                // Atomically increments the incoming water target reference count.
                _InterlockedIncrement(&rhs->refCount);
            }
            ptr = rhs;
            if (old) {
                // Atomically decrements the previous water target reference count and deletes on last release.
                if (_InterlockedDecrement(&old->refCount) == 0) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    WaterTargetObj* ptr;
};
static_assert(sizeof(WaterTargetPtr) == 0x08, "WaterTargetPtr size");

struct WaterSlot40Ptr
{
    WaterSlot40Ptr()
        : ptr(nullptr)
    {
    }
    ~WaterSlot40Ptr();

    void* ptr;
};
static_assert(sizeof(WaterSlot40Ptr) == 0x08, "WaterSlot40Ptr size");

struct WaterSlot48Ptr
{
    WaterSlot48Ptr()
        : ptr(nullptr)
    {
    }
    ~WaterSlot48Ptr();

    void* ptr;
};
static_assert(sizeof(WaterSlot48Ptr) == 0x08, "WaterSlot48Ptr size");

struct WaterSlot50Ptr
{
    WaterSlot50Ptr()
        : ptr(nullptr)
    {
    }
    ~WaterSlot50Ptr();

    void* ptr;
};
static_assert(sizeof(WaterSlot50Ptr) == 0x08, "WaterSlot50Ptr size");

struct WaterArrayStorage
{
    WaterArrayStorage();
    ~WaterArrayStorage();

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(WaterArrayStorage) == 0x10, "WaterArrayStorage size");

struct WaterArraySize
{
    WaterArraySize();

    std::uint8_t unk00[0x08];
};
static_assert(sizeof(WaterArraySize) == 0x08, "WaterArraySize size");

struct WaterArray58 : WaterArrayStorage
{
    WaterArray58()
        : WaterArrayStorage()
        , sizeInfo()
    {
    }
    ~WaterArray58();

    WaterArraySize sizeInfo;
};
static_assert(offsetof(WaterArray58, sizeInfo) == 0x10, "WaterArray58::sizeInfo offset");
static_assert(sizeof(WaterArray58) == 0x18, "WaterArray58 size");

class TESWaterObject : public WaterRefBase
{
public:
    explicit TESWaterObject(WaterTargetObj* initialTarget);  // compared: 0x527e40
    ~TESWaterObject() override;

    WaterPlane10 plane10;
    WaterTargetPtr target20;
    WaterTargetPtr target28;
    void* field30;
    void* field38;
    WaterSlot40Ptr slot40;
    WaterSlot48Ptr slot48;
    WaterSlot50Ptr slot50;
    WaterArray58 array58;
    bool flag70;
    std::uint8_t unk71[0x07];
};
static_assert(offsetof(TESWaterObject, plane10) == 0x10, "TESWaterObject::plane10 offset");
static_assert(offsetof(TESWaterObject, target20) == 0x20, "TESWaterObject::target20 offset");
static_assert(offsetof(TESWaterObject, target28) == 0x28, "TESWaterObject::target28 offset");
static_assert(offsetof(TESWaterObject, field30) == 0x30, "TESWaterObject::field30 offset");
static_assert(offsetof(TESWaterObject, field38) == 0x38, "TESWaterObject::field38 offset");
static_assert(offsetof(TESWaterObject, slot40) == 0x40, "TESWaterObject::slot40 offset");
static_assert(offsetof(TESWaterObject, slot48) == 0x48, "TESWaterObject::slot48 offset");
static_assert(offsetof(TESWaterObject, slot50) == 0x50, "TESWaterObject::slot50 offset");
static_assert(offsetof(TESWaterObject, array58) == 0x58, "TESWaterObject::array58 offset");
static_assert(offsetof(TESWaterObject, flag70) == 0x70, "TESWaterObject::flag70 offset");
static_assert(sizeof(TESWaterObject) == 0x78, "TESWaterObject size");
