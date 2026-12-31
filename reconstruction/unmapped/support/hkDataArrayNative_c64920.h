// Source exposure: mixed (pinned image, community and sibling headers through hkDataObjectImpl_c5bbc0.h).
// Code origin: reconstruction from the pinned image with the allocation and view constructor adapted from bshavok/hkDataArrayNative_c65ba0.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// hkDataArrayNative: EXE_RTTI STANDIN; slot 0x17, partial declaration following bshavok/hkDataArrayNative_c65ba0.h
// ClassInfo_c64920, ArrayStorage_c64920, TypeInfo_c64920: GUESS(low) STANDIN
// GetObjectSize, GetProperties, GetStoredSize, GetArray, world, address, count, step, type, elementClass, stride, tupleSize, kArray, kStruct, kHeaderSize, size, item, array, itemSize: GUESS(low)
// a_world, a_address, a_count, a_step, a_type, a_class, a_index, a_size, object, a_tupleSize: GUESS(low)
// Adapted bodies: operator new and constructor from bshavok/hkDataArrayNative_c65ba0.h (CC0-1.0), with the count and step named
#pragma once

#include "../../bshavok/hkDataObjectImpl_c5bbc0.h"

class ClassInfo_c64920
{
public:
    int GetObjectSize() const;  // callee at 0xab1cb0
};

struct TypeInfo_c64920
{
    std::uint8_t unk00[0x10];  // 00
    std::int16_t size;         // 10
};

struct ArrayStorage_c64920
{
    char* address;  // 00
    int count;      // 08
};

const TypeInfo_c64920* GetProperties(int);  // callee at 0xab1570
int GetStoredSize(int, int, const ClassInfo_c64920*, int);  // callee at 0xc65fb0

class hkDataArrayNative : public hkDataRefCounted
{
public:
    static constexpr int kStruct = 0x19;
    static constexpr int kArray = 0x16;
    static constexpr int kHeaderSize = 16;

    // The allocator records the size before the reference counts are initialized.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkDataArrayNative*>(GetMemoryRouter().heap->BlockAlloc(static_cast<int>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    // Create a view over an existing range of elements.
    hkDataArrayNative(void* a_world, char* a_address, int a_count, int a_step, int a_type, const ClassInfo_c64920* a_class, int a_tupleSize) :
        world(a_world),
        address(a_address),
        count(a_count),
        step(a_step),
        type(a_type),
        elementClass(a_class),
        tupleSize(a_tupleSize)
    {
        const int size = GetStoredSize(kArray, a_type, a_class, a_tupleSize);
        stride = size > kHeaderSize ? size - kHeaderSize : kHeaderSize;
    }

    ~hkDataArrayNative() override;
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
    virtual hkDataArrayNative* GetArray(int a_index) const;

    void* world;                   // 10
    char* address;                 // 18
    int count;                     // 20
    int step;                      // 24
    int type;                      // 28
    const ClassInfo_c64920* elementClass;   // 30
    int stride;                    // 38
    int tupleSize;                 // 3C
};
