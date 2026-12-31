// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3fff20, Vec3_3fff20, NiRefObject_3fff20, NiPointer_3fff20, ScatterTable_3fff20, ClearPointer_3fff20, g_totalObjects_3fff20, g_sentinel_3fff20, g_zeroPoint_3fff20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Vec3_3fff20
{
    Vec3_3fff20() = default;
    Vec3_3fff20(const Vec3_3fff20& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;
    float y;
    float z;
};

extern long g_totalObjects_3fff20;  // external: 0x331c620
extern const std::uint8_t g_sentinel_3fff20;  // external: 0x209e31c
extern const Vec3_3fff20 g_zeroPoint_3fff20;  // external: 0x331c458

class NiRefObject_3fff20
{
public:
    NiRefObject_3fff20() : refCount08(0)
    {
        // Increment global reference-counted object total.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&g_totalObjects_3fff20));
    }

    virtual ~NiRefObject_3fff20();  // callee at 0x2139a0
    virtual void DeleteThis();  // slot 1 (+0x08)

    void DecRefCount()
    {
        // Atomically decrement object reference count.
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&refCount08), -1) == 1) {
            DeleteThis();
        }
    }

    std::uint32_t refCount08;
};

static_assert(sizeof(NiRefObject_3fff20) == 0x10, "NiRefObject_3fff20 size");

struct NiPointer_3fff20
{
    NiPointer_3fff20();  // callee at 0x403010
    ~NiPointer_3fff20();  // callee at 0x403190

    NiRefObject_3fff20* ptr00;
};

inline void ClearPointer_3fff20(NiPointer_3fff20& a_ptr);

inline void ClearPointer_3fff20(NiPointer_3fff20& a_ptr)
{
    NiRefObject_3fff20* old = a_ptr.ptr00;
    if (old) {
        a_ptr.ptr00 = nullptr;
        old->DecRefCount();
    }
}

struct ScatterTable_3fff20
{
    ScatterTable_3fff20()
        : size0C(0)
        , freeCount10(0)
        , lastFree14(0)
        , sentinel18(&g_sentinel_3fff20)
        , entries28(nullptr)
    {}

    ~ScatterTable_3fff20();  // callee at 0x403020

    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t size0C;
    std::uint32_t freeCount10;
    std::uint32_t lastFree14;
    const void* sentinel18;
    std::uint64_t allocatorState20;
    void* entries28;
};

static_assert(sizeof(ScatterTable_3fff20) == 0x30, "ScatterTable_3fff20 size");

struct Function3fff20 : public NiRefObject_3fff20
{
    Function3fff20(float a_f1, float a_f2, float a_f3, float a_f4);  // compared: 0x3fff20
    ~Function3fff20() override;

    NiPointer_3fff20 ptrs10[6];
    std::uint64_t ptr40;
    ScatterTable_3fff20 table48;
    Vec3_3fff20 vec78;
    Vec3_3fff20 vec84;
    float f90;
    float f94;
    float f98;
    float f9C;
};

static_assert(offsetof(Function3fff20, ptrs10) == 0x10, "ptrs10 offset");
static_assert(offsetof(Function3fff20, ptr40) == 0x40, "ptr40 offset");
static_assert(offsetof(Function3fff20, table48) == 0x48, "table48 offset");
static_assert(offsetof(Function3fff20, vec78) == 0x78, "vec78 offset");
static_assert(offsetof(Function3fff20, f90) == 0x90, "f90 offset");
static_assert(sizeof(Function3fff20) == 0xA0, "Function3fff20 size");
