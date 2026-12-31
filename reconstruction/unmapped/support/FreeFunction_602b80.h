// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_602b80, Matrix3_602b80, Transform_602b80, TriShape_602b80, AVObject_602b80, NiPtr_602b80, Sample_602b80, SampleArray_602b80, ScrapHeap_602b80, Function602b80: GUESS(low) STANDIN
// g_threadScrapHeap_369a810, g_scrapHeapState_369ac98, InitThreadScrapHeap_cde810, GetThreadScrapHeap_cdd7e0, CopyVertices_1018b60: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Vec3_602b80
{
    Vec3_602b80() = default;
    Vec3_602b80(float a_x, float a_y, float a_z) :
        x(a_x),
        y(a_y),
        z(a_z)
    {
    }
    Vec3_602b80(const Vec3_602b80& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {
    }
    Vec3_602b80& operator=(const Vec3_602b80& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    Vec3_602b80 operator+(const Vec3_602b80& a_rhs) const { return Vec3_602b80(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    Vec3_602b80 operator*(float a_scale) const { return Vec3_602b80(x * a_scale, y * a_scale, z * a_scale); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_602b80) == 0x0C, "Vec3_602b80 size");

struct Matrix3_602b80
{
    Vec3_602b80 operator*(const Vec3_602b80& a_pt) const
    {
        return Vec3_602b80(
            m[0][0] * a_pt.x + m[0][1] * a_pt.y + m[0][2] * a_pt.z,
            m[1][0] * a_pt.x + m[1][1] * a_pt.y + m[1][2] * a_pt.z,
            m[2][0] * a_pt.x + m[2][1] * a_pt.y + m[2][2] * a_pt.z);
    }

    float m[3][3];  // 00
};
static_assert(sizeof(Matrix3_602b80) == 0x24, "Matrix3_602b80 size");

struct Transform_602b80
{
    Vec3_602b80 operator*(const Vec3_602b80& a_pt) const
    {
        return ((rotate * a_pt) * scale) + translate;
    }

    Matrix3_602b80 rotate;     // 00
    Vec3_602b80    translate;  // 24
    float          scale;      // 30
};
static_assert(sizeof(Transform_602b80) == 0x34, "Transform_602b80 size");

class TriShape_602b80
{
public:
    void* LockDynamicData_efd6b0();    // callee at 0xefd6b0
    void  UnlockDynamicData_efd710();  // callee at 0xefd710

    std::uint8_t     unk00[0x7C];     // 00
    Transform_602b80 world7C;         // 7C
    std::uint8_t     unkB0[0xAA];     // B0
    std::uint16_t    vertexCount15A;  // 15A
};
static_assert(offsetof(TriShape_602b80, world7C) == 0x7C, "TriShape_602b80::world7C offset");
static_assert(offsetof(TriShape_602b80, vertexCount15A) == 0x15A, "TriShape_602b80::vertexCount15A offset");

class AVObject_602b80
{
public:
    virtual ~AVObject_602b80();                      // 00
    virtual void             DeleteThis();           // 01
    virtual void             VFunc02();              // 02
    virtual void             VFunc03();              // 03
    virtual void             VFunc04();              // 04
    virtual void             VFunc05();              // 05
    virtual void             VFunc06();              // 06
    virtual void             VFunc07();              // 07
    virtual void             VFunc08();              // 08
    virtual void             VFunc09();              // 09
    virtual void             VFunc0A();              // 0A
    virtual void             VFunc0B();              // 0B
    virtual TriShape_602b80* AsDynamicTriShape();    // 0C (+0x60)

    void IncRefCount()
    {
        // atomic refcount increment shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // atomic refcount decrement shared across threads
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(offsetof(AVObject_602b80, refCount) == 0x08, "AVObject_602b80::refCount offset");

template <class T>
struct NiPtr_602b80
{
    NiPtr_602b80(const NiPtr_602b80& a_rhs) :
        ptr(a_rhs.ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    ~NiPtr_602b80()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* ptr;  // 00
};

struct Sample_602b80
{
    std::uint32_t index;      // 00
    Vec3_602b80   worldPos;   // 04
    std::uint32_t unk10[3];   // 10
};
static_assert(sizeof(Sample_602b80) == 0x1C, "Sample_602b80 size");

struct SampleArray_602b80
{
    Sample_602b80* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
};
static_assert(offsetof(SampleArray_602b80, size) == 0x10, "SampleArray_602b80::size offset");

struct ScrapHeap_602b80
{
    void* Allocate_cdf660(std::size_t a_size, std::size_t a_align);  // callee at 0xcdf660
    void  Deallocate_cdfc60(void* a_ptr);                            // callee at 0xcdfc60
};

extern std::uint8_t  g_threadScrapHeap_369a810[];
extern std::uint32_t g_scrapHeapState_369ac98;

void              InitThreadScrapHeap_cde810(void* a_heap, std::uint32_t* a_state);
ScrapHeap_602b80* GetThreadScrapHeap_cdd7e0(void* a_heap, std::uint32_t a_flags);
void              CopyVertices_1018b60(void* a_src, Vec3_602b80* a_dst, std::uint32_t a_count);

void Function602b80(NiPtr_602b80<AVObject_602b80> a_obj, SampleArray_602b80& a_samples);  // compared: 0x602b80
