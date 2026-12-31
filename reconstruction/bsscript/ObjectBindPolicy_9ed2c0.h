// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and offsets as labelled below
// SPDX-License-Identifier: CC0-1.0
// ObjectBindPolicy, ObjectBindPolicy::~ObjectBindPolicy: GUESS(low); the body is the teardown of all members, so it is read as the destructor
// Poly00, Member68, MemberB0, Array90, ArrayAlloc90, ArrayBase90: GUESS(low); opaque members reached by offset only; element types are not identified
#pragma once

#include <cstdint>
#include <cstddef>

// The object at offset 0 is torn down last, by an out-of-line destructor.
class Poly00
{
public:
    ~Poly00();  // callee at 0x1488250

    std::uint64_t unk00[13];
};

// Member at 0x68: opaque container with an out-of-line destructor.
class Member68
{
public:
    ~Member68();  // callee at 0x9ecbc0
};

// Allocator half of the array at 0x90: buffer, allocated size.
class ArrayAlloc90
{
public:
    ~ArrayAlloc90();  // callee at 0xce0f30
    void Deallocate();  // callee at 0xce0ed0

    void*         pBuffer;    // 00
    std::uint32_t iAllocSize;  // 08
    std::uint32_t unk0C;      // 0C
};

// Size half of the array at 0x90.
class ArrayBase90
{
public:
    ~ArrayBase90();  // callee at 0xce0ca0

    std::uint32_t iSize;  // 00
    std::uint32_t unk04;  // 04
};

// The array at 0x90: frees its buffer when it has one, then runs both halves' destructors.
class Array90 : public ArrayAlloc90, public ArrayBase90
{
public:
    ~Array90()
    {
        if (pBuffer) {
            Deallocate();
            iSize = 0;
        }
    }
};

// Member at 0xB0: opaque container with an out-of-line destructor.
class MemberB0
{
public:
    ~MemberB0();  // callee at 0x14fa20
};

class ObjectBindPolicy
{
public:
    ~ObjectBindPolicy();  // compared: 0x9ed2c0

    Poly00       m00;         // 00
    Member68      m68;         // 68
    std::uint8_t  unk69[7];    // 69
    std::uint64_t unk70;       // 70
    std::uint64_t unk78;       // 78
    std::uint64_t unk80;       // 80
    std::uint64_t unk88;       // 88
    Array90       m90;         // 90
    std::uint64_t unkA8;  // A8
    MemberB0     mB0;         // B0
};

static_assert(sizeof(Poly00) == 0x68, "object at 0 size");
static_assert(offsetof(ObjectBindPolicy, m68) == 0x68, "member 68 offset");
static_assert(offsetof(ObjectBindPolicy, m90) == 0x90, "member 90 offset");
static_assert(offsetof(ObjectBindPolicy, mB0) == 0xB0, "member B0 offset");
static_assert(sizeof(Array90) == 0x18, "array size");
