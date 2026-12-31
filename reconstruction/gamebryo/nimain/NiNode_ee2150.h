// Source exposure: mixed (community declarations; FNV sibling and FO4 sibling bodies as carried by the merged units; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations; the bodies follow the sources named under Adapted bodies, the others are original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTArray::SetAt, from the merged gamebryo/nimain/NiTArray_3fa4e0.h, whose sources are cited there; NiPointer::~NiPointer, NiPointer::operator=, NiPointer::Acquire and NiPointer::Release, from the merged gamebryo/nimain/NiPointer_f54030.h, whose source is the class at momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14 (CC0-1.0); NiRefObject::IncRefCount and NiRefObject::DecRefCount, from the merged gamebryo/nimain/NiPointer.h, whose sources are cited there.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_c_f4.cpp:40 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:439 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 resembles NiPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_8_f4.cpp:339 resembles NiTArray::SetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:115 resembles NiTArray::SetAtGrow (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:84 resembles NiTArray::SetAtGrow (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_3_f4.cpp:190 resembles NiTArray::SetAtGrow (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiTArray, NiTNewInterface, NiTObjectArray: STANDIN EXE_RTTI; declared again because no merged array has both the setter with its shared empty entry and the member that grows the array first
// NiAVObject, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flat views, the classes between NiAVObject and NiRefObject are left out
// NiNode::SetAt1, NiNode::children, NiAVObject::parent, NiAVObject::parentIndex, a_child, a_childOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray::SetAt, NiTArray::SetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as labelled in NiTArray_3fa4e0.h
// NiAVObject::SetParent: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTArray::SetAtGrow, a_size, a_element, null, unk010: GUESS(low)
// Slot02 to Slot3D: GUESS(low)
// NiAVObject::UpdateDownwardPass, a_data, a_arg2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged NiPointer.h stores a copied pointer before it counts the reference, and NiPointer_f54030.h only declares the copy
// NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiRefObject::_refCount, NiPointer::_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::IncRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::Acquire, NiPointer::Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk0C, a_object, count, previous: GUESS(low)
// a_parent, unk03C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// An engine object that counts its holders.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Several engine threads can take a reference at the same time.
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // Several engine threads can drop a reference at the same time.
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to an object that counts its holders itself.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    NiPointer(T* a_object) : _ptr(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }

    // Shares the object another pointer holds.
    NiPointer(const NiPointer& a_rhs) : _ptr(Acquire(a_rhs._ptr)) {}

    ~NiPointer() { Release(_ptr); }

    // Takes a reference to another object, then drops the one held before.
    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object) {
            T* const previous = _ptr;
            _ptr = Acquire(a_object);
            Release(previous);
        }
        return *this;
    }

    NiPointer& operator=(const NiPointer& a_rhs) { return *this = a_rhs._ptr; }

    T* operator->() const { return _ptr; }
    operator T*() const { return _ptr; }

    T* _ptr;  // 00

private:
    // Counts this pointer in at an object, if there is one.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    // Counts this pointer out at an object, if there is one.
    static void Release(T* a_object)
    {
        if (a_object) {
            a_object->DecRefCount();
        }
    }
};

class NiNode;
class NiUpdateData;

// The allocation policy of the engine's object arrays; only its name is used.
template <class T>
class NiTNewInterface;

// An engine array that can have gaps. _freeIdx is one past the last place in use, _size the number of places that are
// not empty.
template <class T, class Allocator>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    void SetSize(std::uint32_t a_size);  // external: 0x2d6180

    // Writes one entry and keeps the count of entries that are not empty. The callers here use the copy at 0xee3840.
    // noinline: own body at 0xee3840, compared in unmapped/support/NiTArrayfa3e90_ee3840.cpp; the image calls it out of line
    __declspec(noinline) void SetAt(std::uint32_t a_index, const T& a_element)  // callee at 0xee3840
    {
        static const T null;  // one empty entry for every call
        if (a_index >= _freeIdx) {
            _freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != null) {
                ++_size;
            }
        } else if (a_element != null) {
            if (_data[a_index] == null) {
                ++_size;
            }
        } else if (_data[a_index] != null) {
            --_size;
        }
        _data[a_index] = a_element;
    }

    // Writes one entry, making the array larger first when the index is past its capacity.
    void SetAtGrow(std::uint32_t a_index, const T& a_element)
    {
        if (a_index >= _capacity) {
            SetSize(a_index + _growthSize);
        }
        SetAt(a_index, a_element);
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T, NiTNewInterface<T>>
{
};

// An object of the scene graph.
class NiAVObject : public NiRefObject
{
public:
    // The slots that no unit calls stand for the virtual functions before and after the one named here.
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34

    void SetParent(NiNode* a_parent);  // external: 0xee0ef0

    std::uint8_t  unk010[0x20];  // 010
    NiNode*       parent;        // 030
    std::uint32_t parentIndex;   // 038
    std::uint8_t  unk03C[0xD4];  // 03C
};
static_assert(offsetof(NiAVObject, parentIndex) == 0x38, "NiAVObject::parentIndex offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object of the scene graph that has children.
class NiNode : public NiAVObject
{
public:
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    // Slot 3B of the class's virtual table. It is declared without the keyword, as the merged unit NiNode_ee2150.cpp
    // compiles it; Slot3B below only holds its place in the table.
    void SetAt1(std::uint32_t a_index, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D, takes no argument where 0xfefca0 calls it

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
