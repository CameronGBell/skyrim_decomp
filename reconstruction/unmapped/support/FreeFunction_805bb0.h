// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// VatsManager_805bb0, SingletonBase_805bb0, ArrayBuf_805bb0, ArraySize_805bb0, Array_805bb0, HandlePrimaryBase_805bb0, HandleRefBase_805bb0, HandleObj_805bb0, HandleRefPtr_805bb0, RefObj_805bb0, RefPtr_805bb0: GUESS(low) STANDIN
// ResetState_805bb0, ReleaseCameraShot_805bb0, ReleaseHelper_805bb0, g_vats_805bb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct VatsManager_805bb0;

void ResetState_805bb0(VatsManager_805bb0* a_self);
void ReleaseCameraShot_805bb0(void* a_shot);
void ReleaseHelper_805bb0(void* a_obj);

extern VatsManager_805bb0* g_vats_805bb0;

struct SingletonBase_805bb0
{
    ~SingletonBase_805bb0()
    {
        g_vats_805bb0 = nullptr;
    }

    std::uint64_t unk00;  // 00
};

struct ArrayBuf_805bb0
{
    ~ArrayBuf_805bb0();  // 0xce0f30
    void Free();         // 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct ArraySize_805bb0
{
    ~ArraySize_805bb0();  // 0xce0ca0

    std::uint32_t size;  // 00
};

struct Array_805bb0 : ArrayBuf_805bb0
{
    ~Array_805bb0()
    {
        if (data) {
            Free();
            count.size = 0;
        }
    }

    ArraySize_805bb0 count;  // 10
};

struct HandlePrimaryBase_805bb0
{
    virtual ~HandlePrimaryBase_805bb0() = default;

    std::uint64_t field08;  // 08
    std::uint64_t field10;  // 10
    std::uint64_t field18;  // 18
};

struct HandleRefBase_805bb0
{
    virtual ~HandleRefBase_805bb0() = default;
    virtual void DeleteThis() = 0;

    void IncRef()
    {
        // Reference counts are updated atomically across engine threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // Reference counts are updated atomically across engine threads.
        const long count = _InterlockedDecrement(&refCount);
        if ((count & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

struct HandleObj_805bb0 : HandlePrimaryBase_805bb0, HandleRefBase_805bb0
{
};

struct HandleRefPtr_805bb0
{
    ~HandleRefPtr_805bb0()
    {
        if (ptr) {
            ptr->DecRef();
        }
    }

    HandleRefPtr_805bb0& operator=(HandleObj_805bb0* a_rhs)
    {
        if (ptr != a_rhs) {
            HandleObj_805bb0* const old = ptr;
            ptr = a_rhs;
            if (a_rhs) {
                a_rhs->IncRef();
            }
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    HandleObj_805bb0* ptr;  // 00
};

struct RefObj_805bb0
{
    virtual ~RefObj_805bb0() = default;
    virtual void DeleteThis() = 0;

    void DecRef()
    {
        // Reference counts are updated atomically across engine threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

struct RefPtr_805bb0
{
    ~RefPtr_805bb0()
    {
        if (ptr) {
            ptr->DecRef();
        }
    }

    RefObj_805bb0* ptr;  // 00
};

struct VatsManager_805bb0 : SingletonBase_805bb0
{
    ~VatsManager_805bb0();  // compared: 0x805bb0

    Array_805bb0        commands08;  // 08
    std::uint64_t       unk20;       // 20
    void*               ptr28;       // 28
    void*               ptr30;       // 30
    void*               ptr38;       // 38
    std::uint32_t       field40;     // 40
    std::uint32_t       unk44;       // 44
    std::uint64_t       unk48[3];    // 48
    void*               ptr60;       // 60
    void*               ptr68;       // 68
    RefPtr_805bb0       ref70;       // 70
    std::uint64_t       unk78[4];    // 78
    HandleRefPtr_805bb0 ref98;       // 98
    std::uint64_t       unkA0;       // A0
    HandleRefPtr_805bb0 refA8;       // A8
    HandleRefPtr_805bb0 refB0;       // B0
};
static_assert(offsetof(VatsManager_805bb0, commands08) == 0x08, "commands08 offset");
static_assert(offsetof(VatsManager_805bb0, ptr28) == 0x28, "ptr28 offset");
static_assert(offsetof(VatsManager_805bb0, field40) == 0x40, "field40 offset");
static_assert(offsetof(VatsManager_805bb0, ptr60) == 0x60, "ptr60 offset");
static_assert(offsetof(VatsManager_805bb0, ref70) == 0x70, "ref70 offset");
static_assert(offsetof(VatsManager_805bb0, ref98) == 0x98, "ref98 offset");
static_assert(offsetof(VatsManager_805bb0, refA8) == 0xA8, "refA8 offset");
static_assert(offsetof(VatsManager_805bb0, refB0) == 0xB0, "refB0 offset");
static_assert(sizeof(VatsManager_805bb0) == 0xB8, "VatsManager_805bb0 size");
