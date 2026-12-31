// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection_f12c90, RefObj_f12c90, SmartPtr_f12c90, ModuleArray_f12c90, EnterCriticalSection, LeaveCriticalSection, g_lock_f12c90, g_modules_f12c90, Functionf12c90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct CriticalSection_f12c90
{
    void*          debugInfo00;       // 00
    std::int32_t   lockCount08;       // 08
    std::int32_t   recursionCount0C;  // 0C
    void*          owningThread10;    // 10
    void*          lockSemaphore18;   // 18
    std::uintptr_t spinCount20;       // 20
};
static_assert(sizeof(CriticalSection_f12c90) == 0x28, "CriticalSection_f12c90 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_f12c90* a_cs);  // import: 0x17c8258
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_f12c90* a_cs);  // import: 0x17c8250

class RefObj_f12c90
{
public:
    virtual ~RefObj_f12c90();     // 00
    virtual void DeleteThis();    // 01

    void IncRef()
    {
        // Shared reference count incremented atomically across threads.
        _InterlockedIncrement(&refCount08);
    }

    void DecRef()
    {
        // Shared reference count decremented atomically across threads.
        const long count = _InterlockedDecrement(&refCount08);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: shared reference count modified through interlocked operations.
    volatile long refCount08;  // 08
};
static_assert(offsetof(RefObj_f12c90, refCount08) == 0x08, "RefObj_f12c90::refCount08 offset");

class SmartPtr_f12c90
{
public:
    explicit SmartPtr_f12c90(RefObj_f12c90* a_ptr = nullptr) :
        ptr00(a_ptr)
    {
        if (ptr00) {
            ptr00->IncRef();
        }
    }

    ~SmartPtr_f12c90()
    {
        if (ptr00) {
            ptr00->DecRef();
        }
    }

    SmartPtr_f12c90& operator=(const SmartPtr_f12c90& a_rhs)
    {
        RefObj_f12c90* const old = ptr00;
        RefObj_f12c90* const next = a_rhs.ptr00;
        if (old != next) {
            if (next) {
                next->IncRef();
            }
            ptr00 = next;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    bool operator==(const SmartPtr_f12c90& a_rhs) const { return ptr00 == a_rhs.ptr00; }
    bool operator!=(const SmartPtr_f12c90& a_rhs) const { return ptr00 != a_rhs.ptr00; }

    RefObj_f12c90* ptr00;  // 00
};
static_assert(sizeof(SmartPtr_f12c90) == 0x08, "SmartPtr_f12c90 size");

class ModuleArray_f12c90
{
public:
    virtual ~ModuleArray_f12c90();  // 00

    void SetSize(std::uint32_t a_size);  // callee: 0xf13610

    void SetAt(std::uint32_t a_index, const SmartPtr_f12c90& a_element)
    {
        static const SmartPtr_f12c90 kNull(nullptr);
        if (a_index >= size12) {
            size12 = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != kNull) {
                ++filled14;
            }
        } else {
            if (a_element != kNull) {
                if (data08[a_index] == kNull) {
                    ++filled14;
                }
            } else {
                if (data08[a_index] != kNull) {
                    --filled14;
                }
            }
        }
        data08[a_index] = a_element;
    }

    SmartPtr_f12c90* data08;      // 08
    std::uint16_t    capacity10;  // 10
    std::uint16_t    size12;      // 12
    std::uint16_t    filled14;    // 14
    std::uint16_t    growBy16;    // 16
};
static_assert(offsetof(ModuleArray_f12c90, data08) == 0x08, "ModuleArray_f12c90::data08 offset");
static_assert(offsetof(ModuleArray_f12c90, size12) == 0x12, "ModuleArray_f12c90::size12 offset");
static_assert(offsetof(ModuleArray_f12c90, filled14) == 0x14, "ModuleArray_f12c90::filled14 offset");

extern CriticalSection_f12c90 g_lock_f12c90;     // global: 0x331db00
extern ModuleArray_f12c90     g_modules_f12c90;  // global: 0x20cf180

void Functionf12c90();  // compared: 0xf12c90
