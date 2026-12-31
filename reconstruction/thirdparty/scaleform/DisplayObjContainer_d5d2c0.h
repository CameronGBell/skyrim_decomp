// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Array, Reserve, newCapacity, pData, Size, Capacity, Point, Matrix2x4, TransformByInverse, pout, pt, DisplayObjectBase, HitTest, testShape, Depth, DisplayObjContainer, CalcDisplayListHitTestMaskArray, phitTest, DisplayList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ResizeNoConstruct, newSize, index, pheapAddr, other, Matrix, ClipDepth: GUESS(low); names chosen here
// unk<offset>: GUESS(low); names chosen here
// Slot<number>: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14210d7e0.cpp:65 holds the same helper as Matrix2x4::Matrix2x4 (found by the origin check; CC0-1.0)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/A/Array.cpp:16, for Array::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/A/Array.cpp:16, for Array::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; GPL-3.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkVisualDebugger.h:94 resembles Array::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:28951 resembles Array::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142290000_2_o2.cpp:835 resembles Array::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

template <class T>
class Array
{
public:
    // Sets the number of elements and makes room for a quarter more when the block is too small; new elements are left unset.
    void ResizeNoConstruct(std::size_t newSize)
    {
        if (newSize < Capacity) {
            Size = newSize;
        } else {
            Reserve(this, newSize + (newSize >> 2));
            Size = newSize;
        }
    }

    T& operator[](std::size_t index) { return pData[index]; }

    // Moves the elements to a block for the given number of them.
    void Reserve(const void* pheapAddr, std::size_t newCapacity);  // external: 0xd653a0

    T*          pData;     // 00
    std::size_t Size;      // 08
    std::size_t Capacity;  // 10
};

struct Point
{
    float x;  // 00
    float y;  // 04
};

// Two rows that move, turn and stretch a point.
class Matrix2x4
{
public:
    Matrix2x4(const Matrix2x4& other)
    {
        M[0][0] = other.M[0][0];
        M[0][1] = other.M[0][1];
        M[0][2] = other.M[0][2];
        M[1][0] = other.M[1][0];
        M[1][1] = other.M[1][1];
        M[1][2] = other.M[1][2];
    }

    // Undoes the transform for a point.
    void TransformByInverse(Point* pout, const Point& pt) const;  // external: 0xd03ee0

    float M[2][3];  // 00
};
static_assert(sizeof(Matrix2x4) == 0x18, "Matrix2x4 size");

// Something that is shown.
class DisplayObjectBase
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual bool HitTest(const Point& pt, bool testShape) const;  // 11: whether a point lies on the object

    std::uint8_t  unk08[0x1C];  // 08
    std::int32_t  Depth;        // 24
    std::uint8_t  unk28[0x30];  // 28
    Matrix2x4     Matrix;       // 58
    std::uint8_t  unk70[0x24];  // 70
    std::uint16_t ClipDepth;    // 94: a mask covers everything up to this depth
};
static_assert(offsetof(DisplayObjectBase, ClipDepth) == 0x94, "DisplayObjectBase::ClipDepth offset");

// An object that holds others.
class DisplayObjContainer
{
public:
    // Finds which of the objects a point can reach through their masks.
    void CalcDisplayListHitTestMaskArray(Array<std::uint8_t>* phitTest, const Point& pt, bool testShape) const;  // compared: 0xd5d2c0

    std::uint8_t              unk00[0x128];  // 00
    Array<DisplayObjectBase*> DisplayList;   // 128: sorted by depth
};
