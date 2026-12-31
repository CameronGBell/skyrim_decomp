// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataArrayNative: EXE_RTTI STANDIN; only what these functions need is declared
// GetElementType, GetStructClass, GetCstyleArraySize, unk00, type, subtype, unk1A, offset, GetMemberByName, GetStoredSize, SwizzleMember, memSizeAndFlags, referenceCount, externalCount, world, address, unk20, unk24, elementClass, stride, tupleSize: GUESS(low); offsets and sizes are from the listing
// hkClass, hkClassMember: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkDataArrayNative (hkDataArrayImpl)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkClass;

class hkClassMember
{
public:
    // Pointers and arrays name the type of what they hold.
    std::uint8_t GetElementType() const
    {
        return type == 0x18 || type == 0x1F ? subtype : type;
    }

    const hkClass* GetStructClass() const;      // callee at 0xab1040
    std::int32_t   GetCstyleArraySize() const;  // callee at 0xab1060

    std::uint8_t  unk00[0x18];  // 00
    std::uint8_t  type;         // 18
    std::uint8_t  subtype;      // 19
    std::uint8_t  unk1A[0x4];   // 1A
    std::uint16_t offset;       // 1E
};

class hkClass
{
public:
    const hkClassMember* GetMemberByName(const char* a_name) const;  // callee at 0xab1a50
};

std::int32_t GetStoredSize(std::int32_t a_type, std::int32_t a_subtype, const hkClass* a_class, std::int32_t a_tupleSize);  // callee at 0xc65fb0

class hkDataArrayNative : public hkBaseObject
{
public:
    // Every object of the library notes its size here; the constructor then marks this one as not counted.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkDataArrayNative*>(GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    // A view on an array that already exists.
    hkDataArrayNative(void* a_world, char* a_address, std::int32_t a_unk20, std::int32_t a_unk24, std::int32_t a_type, const hkClass* a_class, std::int32_t a_tupleSize) :
        memSizeAndFlags(0xFFFF),
        referenceCount(0),
        externalCount(0),
        world(a_world),
        address(a_address),
        unk20(a_unk20),
        unk24(a_unk24),
        type(a_type),
        elementClass(a_class),
        tupleSize(a_tupleSize)
    {
        const std::int32_t size = GetStoredSize(0x16, a_type, a_class, a_tupleSize);
        if (size > 0x10) {
            stride = size - 0x10;
        } else {
            stride = 0x10;
        }
    }
    virtual ~hkDataArrayNative();

    hkDataArrayNative* SwizzleMember(const char* a_name) const;

    std::uint16_t  memSizeAndFlags;  // 08
    std::int16_t   referenceCount;   // 0A
    std::int32_t   externalCount;    // 0C
    void*          world;            // 10
    char*          address;          // 18
    std::int32_t   unk20;            // 20
    std::int32_t   unk24;            // 24
    std::int32_t   type;             // 28
    const hkClass* elementClass;     // 30
    std::int32_t   stride;           // 38
    std::int32_t   tupleSize;        // 3C
};
