// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function813f00, Vec3_813f00, PointArray_813f00, RefObj_813f00, RefPtr_813f00, LoadBuf_813f00, Target_813f00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

struct Vec3_813f00
{
    Vec3_813f00() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_813f00) == 0x0C, "Vec3_813f00 size");

struct PointArray_813f00
{
    bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce0cd0
    bool Reallocate(
        std::uint32_t a_newCap,
        std::uint32_t a_oldSize,
        std::uint32_t a_frontCount,
        std::uint32_t a_shiftCount,
        std::uint32_t a_elemSize);  // callee at 0xce0d50
    void ConstructRange(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x4f8890

    Vec3_813f00& operator[](std::uint32_t a_index)
    {
        return static_cast<Vec3_813f00*>(data)[a_index];
    }

    void ConstructInPlace(std::uint32_t a_start, std::uint32_t a_count)
    {
        Vec3_813f00* element = static_cast<Vec3_813f00*>(data) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++element) {
            new (element) Vec3_813f00;
        }
    }

    void Resize(std::uint32_t a_newSize)
    {
        bool ok = true;
        if (a_newSize != 0 && a_newSize != size) {
            if (a_newSize > capacity) {
                if (capacity == 0) {
                    ok = Allocate(a_newSize, sizeof(Vec3_813f00));
                } else {
                    ok = Reallocate(a_newSize, size, 0, 0, sizeof(Vec3_813f00));
                }
                if (ok) {
                    ConstructRange(size, a_newSize - size);
                }
            } else if (a_newSize >= size) {
                ConstructInPlace(size, a_newSize - size);
            }
        }
        if (ok) {
            size = a_newSize;
        }
    }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(offsetof(PointArray_813f00, size) == 0x10, "PointArray_813f00::size offset");

struct RefObj_813f00
{
    virtual ~RefObj_813f00();  // 00
    virtual void DeleteThis();  // 08

    void IncRefCount()
    {
        // Atomic reference-count increment on shared object.
        _InterlockedIncrement(&refCount08);
    }

    void DecRefCount()
    {
        // Atomic reference-count decrement on shared object.
        const long count = _InterlockedDecrement(&refCount08);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount08;  // 08
};
static_assert(offsetof(RefObj_813f00, refCount08) == 0x08, "RefObj_813f00::refCount08 offset");

struct RefPtr_813f00
{
    RefPtr_813f00& operator=(RefObj_813f00* a_rhs)
    {
        RefObj_813f00* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    RefObj_813f00* ptr;  // 00
};
static_assert(sizeof(RefPtr_813f00) == 0x08, "RefPtr_813f00 size");

struct LoadBuf_813f00
{
    void           LoadFormID(std::uint32_t* a_out);                                        // callee at 0x442b40
    void           LoadDataEndian(void* a_out, std::uint32_t a_bytes, std::uint32_t a_unit);  // callee at 0x637e70
    std::uint32_t  LoadSize();                                                              // callee at 0x637e10
    RefObj_813f00* LoadRefObj();                                                            // callee at 0x855090
};

struct Target_813f00
{
    std::uint32_t     formId00;   // 00
    std::uint32_t     field04;    // 04
    std::uint32_t     field08;    // 08
    std::uint32_t     field0C;    // 0C
    std::uint8_t      field10;    // 10
    std::uint8_t      field11;    // 11
    std::uint16_t     unk12;      // 12
    std::uint32_t     field14;    // 14
    std::uint32_t     field18;    // 18
    Vec3_813f00       vec1C;      // 1C
    Vec3_813f00       vec28;      // 28
    std::uint32_t     unk34;      // 34
    PointArray_813f00 points38;   // 38
    RefPtr_813f00     ref50;      // 50
};
static_assert(offsetof(Target_813f00, vec1C) == 0x1C, "Target_813f00::vec1C offset");
static_assert(offsetof(Target_813f00, vec28) == 0x28, "Target_813f00::vec28 offset");
static_assert(offsetof(Target_813f00, points38) == 0x38, "Target_813f00::points38 offset");
static_assert(offsetof(Target_813f00, ref50) == 0x50, "Target_813f00::ref50 offset");

void Function813f00(Target_813f00* a_self, LoadBuf_813f00* a_buf);  // compared: 0x813f00
