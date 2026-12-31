// Source exposure: mixed (the pinned image listing; declarations of bshavok/ClassResolver_cbd1f0.h, bshavok/XmlRealArrayReader_c6f280.h, bshavok/TaggedEntrycbdb30.h, bshavok/Owneraa5f90.h, bshavok/hkContainerHeapAllocator.h, bshavok/hkHalf.h, bshavok/hkMemoryRouter_c467a0.h, bshavok/hkArray.h, bshavok/hkArrayUtil.h and bshavok/hkMemoryAllocator_aaa830.h; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadTracker_cbb230, entries, allocations, Allocation_cbb230, data, numBytes, Matrix3_cbb230, Matrix4_cbb230, col0, col1, col2, col3, AllocateBytes_cbb230, AllocateBuffer_cbb230, AllocateElements_cbb230, ExpandOne_cbb230, a_other, a_heap, a_size, a_numBytes, a_numElements, a_capacity, a_array, a_out, a_member, a_tracker, capacity, owned, status, numElements, elemSize, offset, object, numTexts, heap, type, allocation, buffer, elemClass, i, texts, to: GUESS(low) STANDIN; the record of what was written and the column groups
// ClassResolver_cbd1f0, MemberInfo_cbd1f0, ClassInfo_cbd1f0, Node_cbd1f0, LoadArray, LoadStruct, LoadValue, GetObjectSize, kArray, kBool, kCString, kChar, kHalf, kInt16, kInt32, kInt64, kInt8, kMatrix3, kMatrix4, kNotOwned, kPointer, kQsTransform, kQuaternion, kReal, kRotation, kStringPtr, kStruct, kTransform, kUint16, kUint32, kUint64, kUint8, kUlong, kVariant, kVector4, kVoid, m_flags, m_subtype, m_type, ResolveClass, ownsMemory, ArrayView_c6f280, ElemHandle_c6f280, AsInt, AsInt64, AsReal, AsObject, AsReals, GetCount, hkContainerHeapAllocator, getAllocator, hkArray, _data, _size, _capacityAndFlags, kDontDeallocate, hkArrayUtil, _reserveMore, kCapacityMask, hkMemoryAllocator, BufAlloc: from bshavok/ClassResolver_cbd1f0.h, bshavok/XmlRealArrayReader_c6f280.h, bshavok/hkContainerHeapAllocator.h, bshavok/hkArray.h, bshavok/hkArrayUtil.h, bshavok/hkMemoryAllocator_aaa830.h, labelled there
// TaggedEntrycbdb30, AddMarked, AddPlain: GUESS(low) STANDIN; from bshavok/TaggedEntrycbdb30.h, labelled there
// Functionaa5f90, Owneraa5f90: GUESS(low) STANDIN; from bshavok/Owneraa5f90.h, labelled there
// hkHalf: CRASHLOGGER_PDB(59818@2026.10.24); from bshavok/hkHalf.h, labelled there
// GetThreadHeapc467a0: GUESS(low); from bshavok/hkMemoryRouter_c467a0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "ClassResolver_cbd1f0.h"
#include "Owneraa5f90.h"
#include "TaggedEntrycbdb30.h"
#include "XmlRealArrayReader_c6f280.h"
#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include "hkHalf.h"
#include "hkMemoryAllocator_aaa830.h"
#include "hkMemoryRouter_c467a0.h"

// One block of memory that was taken while writing.
struct Allocation_cbb230
{
    void*        data;      // 00
    std::int32_t numBytes;  // 08
};
static_assert(sizeof(Allocation_cbb230) == 0x10, "Allocation_cbb230 size");

// What was written so far: the pointers that still have to be resolved and the blocks that were taken.
struct LoadTracker_cbb230
{
    hkArray<TaggedEntrycbdb30> entries;      // 00
    hkArray<Allocation_cbb230> allocations;  // 10
};
static_assert(offsetof(LoadTracker_cbb230, allocations) == 0x10, "allocations offset");

// Three groups of four floats: the columns of a matrix or rotation, or the translation, rotation and scale of a scaled transform.
struct Matrix3_cbb230
{
    // Copies the three or four groups one by one; a guess: the original type assigns its columns through their own class.
    Matrix3_cbb230& operator=(const Matrix3_cbb230& a_other)
    {
        col0 = a_other.col0;
        col1 = a_other.col1;
        col2 = a_other.col2;
        return *this;
    }

    __m128 col0;  // 00
    __m128 col1;  // 10
    __m128 col2;  // 20
};
static_assert(sizeof(Matrix3_cbb230) == 0x30, "Matrix3_cbb230 size");

// The columns of a matrix of four or of a transform.
struct Matrix4_cbb230
{
    // Copies the three or four groups one by one; a guess: the original type assigns its columns through their own class.
    Matrix4_cbb230& operator=(const Matrix4_cbb230& a_other)
    {
        col0 = a_other.col0;
        col1 = a_other.col1;
        col2 = a_other.col2;
        col3 = a_other.col3;
        return *this;
    }

    __m128 col0;  // 00
    __m128 col1;  // 10
    __m128 col2;  // 20
    __m128 col3;  // 30
};
static_assert(sizeof(Matrix4_cbb230) == 0x40, "Matrix4_cbb230 size");
