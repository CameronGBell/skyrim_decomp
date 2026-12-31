// Source exposure: mixed (community declarations; CrashLogger PDB names and sizes; the pinned image listing and its RTTI names; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_3_f4.cpp:328 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tilerect_ob1_variant.cpp:45 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140100000_6_o2.cpp:684 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiSwitchNode.h:18 resembles NiTArray::GetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:263 resembles NiTArray::GetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c4ce0.cpp:529 resembles NiTArray::GetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:115 resembles NiTArray::SetAtGrow (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:84 resembles NiTArray::SetAtGrow (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_3_f4.cpp:190 resembles NiTArray::SetAtGrow (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshUpdateModifier, NiPSysModifier, NiTArray, NiTNewInterface, NiPointer, NiAVObject: EXE_RTTI
// NiPSysModifier::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiObject, NiObjectNET, NiCloningProcess, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// DeleteThis, CreateClone, IncRefCount, DecRefCount, _refCount, name, order, target, active: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::controllers, NiObjectNET::extra, NiObjectNET::extraDataSize, NiObjectNET::maxExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_pBase, m_usMaxSize, m_usSize, m_usESize, m_usGrowBy, SetSize: named as in the merged gamebryo/nimain/NiTArray_2d6180.h, labelled there
// NiPSysMeshUpdateModifier::CopyMembers, NiTArray::SetAt, NiTArray::SetAtGrow, NiTArray::ExchangeAt, NiTArray::GetAt, NiTArray::GetSize, meshes, previous: GUESS(low)
// NiObject::Slot02 to NiObject::Slot16, NiRefObject::unk0C, NiPSysModifier::unk1C, NiPSysModifier::unk29, NiObjectNET::unk2C, NiAVObject::unk30: GUESS(low)
// Adapted bodies: none known.
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

class NiCloningProcess;

class BSFixedString
{
public:
    const char* data;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Interlocked: owners in several threads share the count.
    void IncRefCount() { _InterlockedIncrement(&_refCount); }

    // The last owner deletes the object.
    void DecRefCount()
    {
        // Interlocked: owners in several threads share the count.
        if (_InterlockedDecrement(&_refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: the count changes through interlocked calls only.
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class NiObject : public NiRefObject
{
public:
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
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
};
static_assert(sizeof(NiObject) == 0x10, "reference-counted object size");

// Partial view: only the members up to the extra-data counts.
class NiObjectNET : public NiObject
{
public:
    // 10
    BSFixedString name;
    // 18
    void* controllers;
    // 20
    void** extra;
    // 28
    std::uint16_t extraDataSize;
    // 2A
    std::uint16_t maxExtraData;
    // 2C
    std::uint32_t unk2C;
};

// The meshes are scene objects; this unit only clones them and counts references to them.
class NiAVObject : public NiObjectNET
{
public:
    // 30
    NiAVObject* unk30;
};

// Smart pointer that holds one reference.
template <class T>
class NiPointer
{
public:
    // Takes a reference to the object.
    NiPointer(T* a_object = nullptr) : _ptr(a_object)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    // Shares the other pointer's object.
    NiPointer(const NiPointer& a_other) : _ptr(a_other._ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Takes the new reference before it gives up the old one.
    NiPointer& operator=(const NiPointer& a_other)
    {
        if (_ptr != a_other._ptr) {
            T* old = _ptr;
            _ptr = a_other._ptr;
            if (_ptr) {
                _ptr->IncRefCount();
            }
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    operator T*() const { return _ptr; }

private:
    T* _ptr;  // 00
};

template <class T>
class NiTNewInterface
{
};

// Growable array: allocated slots, slots in use and slots that are not empty are counted apart.
template <class T, class Allocator>
class NiTArray
{
public:
    virtual ~NiTArray();

    unsigned int GetSize() const { return m_usSize; }
    const T& GetAt(unsigned int a_index) const { return m_pBase[a_index]; }

    void SetSize(unsigned int a_capacity);                   // callee at 0x2d6180
    void SetAt(unsigned int a_index, const T& a_element);    // callee at 0xee3840

    // Stores the element, growing the array first when the index is past its room.
    void SetAtGrow(unsigned int a_index, const T& a_element)
    {
        if (a_index >= m_usMaxSize) {
            SetSize(a_index + m_usGrowBy);
        }
        SetAt(a_index, a_element);
    }

    // Stores the object and hands the element the slot held before to the caller.
    void ExchangeAt(unsigned int a_index, NiAVObject* a_object, T& a_previous)
    {
        T previous = m_pBase[a_index];
        SetAt(a_index, a_object);
        a_previous = previous;
    }

    T*             m_pBase;      // 08
    unsigned short m_usMaxSize;  // 10
    unsigned short m_usSize;     // 12
    unsigned short m_usESize;    // 14
    unsigned short m_usGrowBy;   // 16
};

using MeshArray = NiTArray<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>>;
static_assert(sizeof(MeshArray) == 0x18, "pointer array size");

class NiPSysModifier : public NiObject
{
public:
    void CopyMembers(NiPSysModifier* a_dest, NiCloningProcess& a_cloning);  // callee at 0xfa0f00

    // 10
    BSFixedString name;
    // 18
    std::uint32_t order;
    // 1C
    std::uint32_t unk1C;
    // 20
    NiAVObject* target;
    // 28
    bool active;
    // 29
    std::uint8_t unk29[0x7];
};
static_assert(sizeof(NiPSysModifier) == 0x30, "modifier base size");

class NiPSysMeshUpdateModifier : public NiPSysModifier
{
public:
    // Copies the base members, then gives the destination a clone of every mesh.
    void CopyMembers(NiPSysMeshUpdateModifier* a_dest, NiCloningProcess& a_cloning);  // compared: 0xfa1510

    // 30
    MeshArray meshes;
};
static_assert(offsetof(NiPSysMeshUpdateModifier, meshes) == 0x30, "mesh array offset");
static_assert(sizeof(NiPSysMeshUpdateModifier) == 0x48, "mesh update modifier size");
