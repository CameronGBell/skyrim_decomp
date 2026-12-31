// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; the public New Vegas and Fallout 4 sibling decompilations, by resemblance only; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the function follows the merged bhkBoxShape::Unk_2F (reconstruction/bshavok/bhkBoxShape_10893f0.cpp), the array class NiTLargeArray of the merged reconstruction/bssystem/NiStream_ee3980.h and of CommonLibSSE-NG; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381 resembles NiTNewInterface::Deallocate (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_f_f4.cpp:54 resembles NiTNewInterface::Deallocate (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_9_f4.cpp:60 resembles NiTLargeArray::~NiTLargeArray (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: NiTriStripsData_108ad80::DecRefCount from the merged reconstruction/gamebryo/nimain/NiPointer.h (MIT); bhkNiTriStripsShapeCinfo::operator delete(void*) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/M/MemoryManager.h (MIT); NiTLargeArray::~NiTLargeArray and NiTNewInterface::Deallocate from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h:169 (MIT); NiTLargeArray::NiTLargeArray, NiTLargeObjectArray::NiTLargeObjectArray from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h:156 (MIT), in the store order of the merged reconstruction/bssystem/NiStream_ee3980.h
// NiTLargeArray, NiTLargeObjectArray, NiTNewInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); all three are declared again because the merged bssystem/NiStream_ee3980.h, which has them, also defines the NiStream of bhkRigidBody.h
// Allocate, a_numElements, T, a_maxSize, a_growBy, _data, _capacity, _freeIdx, _size, _growthSize, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkNiTriStripsData: STANDIN EXE_RTTI; the element in the array's type name; declared again because the merged hkNiTriStripsData_2f8c30.h includes that NiStream_ee3980.h
// NiTriStripsData_108ad80: STANDIN GUESS(low); the class is NiTriStripsData, as in the merged hkNiTriStripsData_2f8c30.h
// NiTriStripsData_108ad80::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged NiObject.h has the count but not this function
// bhkNiTriStripsShapeCinfo::operator delete, a_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name and body from TES_HEAP_REDEFINE_NEW in include/RE/M/MemoryManager.h, as in the merged bhkRigidBody.h
// hkNiTriStripsShape: STANDIN EXE_RTTI; declared again because no merged header has Function1084920
// bhkNiTriStripsShapeCinfo: STANDIN GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map; declared again because the merged bhkNiTriStripsShape_108aed0.h leaves the array as bytes and has no constructor
// hkNiTriStripsShape::Function1084920, unk04, unk08, unk30, stripsData, unk0C, a_info, a_storage, a_array, Allocator: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkCapsuleShape_1088490.h"
#include "bhkShapeCinfo.h"

// The mesh data of a strips object, with only the counting that the pointer uses.
class NiTriStripsData_108ad80 : public NiObject
{
public:
    // Drops one reference and destroys the object with the last one.
    void DecRefCount()
    {
        // The cast is needed because the merged base class has an unsigned counter; volatile: the parameter of the intrinsic is.
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) == 0) {
            DeleteThis();
        }
    }
};

// One strips object of the shape, with the members of the merged NiTLargeArray_1084a40.h.
class hkNiTriStripsData
{
public:
    NiPointer<NiTriStripsData_108ad80> stripsData;  // 00
    std::uint32_t                      unk08;       // 08
    std::uint32_t                      unk0C;       // 0C
};
static_assert(sizeof(hkNiTriStripsData) == 0x10, "the element size the array destructor passes on");

// Where an array of objects gets its storage.
template <class T>
class NiTNewInterface
{
public:
    static T* Allocate(std::size_t a_numElements);
    static void Deallocate(T* a_array) { delete[] a_array; }
};

// The engine's array with 32-bit counts, declared again because the merged NiStream_ee3980.h also defines the NiStream of
// bhkRigidBody.h, and the other merged headers with this array have no constructor.
template <class T, class Allocator>
class NiTLargeArray
{
public:
    // Starts empty, with room for a number of elements.
    NiTLargeArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
    {
        _capacity = a_maxSize;
        _freeIdx = 0;
        _growthSize = a_growBy;
        _size = 0;
        if (_capacity > 0) {
            _data = Allocator::Allocate(_capacity);
        } else {
            _data = nullptr;
        }
    }

    virtual ~NiTLargeArray() { Allocator::Deallocate(_data); }  // 00

    T*            _data;        // 08
    std::uint32_t _capacity;    // 10
    std::uint32_t _freeIdx;     // 14
    std::uint32_t _size;        // 18
    std::uint32_t _growthSize;  // 1C
};

// The same for elements with constructors.
template <class T>
class NiTLargeObjectArray : public NiTLargeArray<T, NiTNewInterface<T>>
{
public:
    // Starts empty, with room for a number of elements.
    NiTLargeObjectArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1) :
        NiTLargeArray<T, NiTNewInterface<T>>(a_maxSize, a_growBy)
    {
    }
};
static_assert(sizeof(NiTLargeObjectArray<hkNiTriStripsData>) == 0x20, "NiTLargeObjectArray size");

// The settings of the wrapper. The merged hkNiTriStripsShapeCinfo_108ba90.h has the record of the wrapped shape with the same members,
// and no constructor either. The merged bhkNiTriStripsShape_108aed0.h has the same record without the array and without
// the values it starts with.
struct bhkNiTriStripsShapeCinfo : bhkShapeCinfo
{
    // No strips, and a scale of one.
    bhkNiTriStripsShapeCinfo() : unk04(0) { unk30.Set(1.0f, 1.0f, 1.0f, 0.0f); }

    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    // The matching release, which does nothing; the image's failure path calls it at 0x108bb40.
    static void operator delete(void*, void*) {}
    // The usual form, which comes together with the placement form, as in bhkRigidBodyCinfo of bhkRigidBody.h. The explicit destructor
    // call in 0x108b1e0 has a cleanup state of its own in the image, which the compiler makes only when the class has this function.
    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, false); }

    std::uint32_t                          unk04;  // 04
    NiTLargeObjectArray<hkNiTriStripsData> unk08;  // 08
    // alignas: nothing writes the eight bytes in front of this vector, and the record is allocated with that alignment
    alignas(16) CinfoVector unk30;  // 30, a guess: the scale
};
static_assert(offsetof(bhkNiTriStripsShapeCinfo, unk08) == 0x8, "bhkNiTriStripsShapeCinfo unk08 offset");
static_assert(offsetof(bhkNiTriStripsShapeCinfo, unk30) == 0x30, "bhkNiTriStripsShapeCinfo unk30 offset");
static_assert(sizeof(bhkNiTriStripsShapeCinfo) == 0x40, "the allocation size the wrapper requests");

// The game's own Havok shape over triangle strips. The merged bhkNiTriStripsShape_108aed0.h lacks the function used here.
class hkNiTriStripsShape : public hkpShapeCollection
{
public:
    // Presumably copies the shape's strips and scale into a settings record.
    void Function1084920(bhkNiTriStripsShapeCinfo* a_info) const;  // callee at 0x1084920
};
