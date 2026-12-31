// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, m_uiRefCount, NiPointer, Acquire, Release, m_pObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiTObjectArray, GetSize, GetAt, RemoveAt, m_pBase, m_usMaxSize, m_usSize, m_usESize, m_usGrowBy, NiAVObject, DetachParent, NiNode, DetachChildAt, m_kChildren: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kNoParentIndex, unk<offset>, pkParent, uiParentIndex: GUESS(low); names chosen here
// apObject, arspOther, auiIndex, spRemoved: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pPrevious, uiCount, pObject: GUESS(low); names chosen here
// arspAVObject: GUESS(low); names chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:20 holds the same helper as NiPointer::~NiPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:23 holds the same helper as NiPointer::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:33 holds the same helper as NiPointer::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140192910.cpp:215 holds the same helper as NiTObjectArray::GetAt (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 holds the same helper as NiRefObject::IncRefCount (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 holds the same helper as NiPointer::Acquire (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 holds the same helper as NiPointer::Release (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_1_f4.cpp:257 holds the same helper as NiPointer::NiPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_a_f4.cpp:286 holds the same helper as NiRefObject::DecRefCount (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTObjectArray.h:51 resembles NiTObjectArray::GetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:130 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:200 resembles NiTObjectArray::GetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiNode;

// An object that is deleted with its last reference.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount() { _InterlockedIncrement(&m_uiRefCount); }  // atomic: several threads hold references
    void DecRefCount()
    {
        std::uint32_t uiCount = _InterlockedDecrement(&m_uiRefCount);  // atomic: other threads release references too
        if (uiCount == 0) {
            DeleteThis();
        }
    }

    long m_uiRefCount;    // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// A pointer that holds a reference to its object.
template <class T>
class NiPointer
{
public:
    NiPointer() : m_pObject(nullptr) {}
    NiPointer(const NiPointer& arspOther)
    {
        T* pObject = arspOther.m_pObject;
        if (pObject) {
            pObject->IncRefCount();
        }
        m_pObject = pObject;
    }
    ~NiPointer() { Release(m_pObject); }

    NiPointer& operator=(const NiPointer& arspOther)
    {
        if (m_pObject != arspOther.m_pObject) {
            T* pPrevious = m_pObject;
            m_pObject = Acquire(arspOther.m_pObject);
            Release(pPrevious);
        }
        return *this;
    }

    NiPointer& operator=(T* apObject)
    {
        if (m_pObject != apObject) {
            T* pPrevious = m_pObject;
            m_pObject = Acquire(apObject);
            Release(pPrevious);
        }
        return *this;
    }

    operator T*() const { return m_pObject; }
    T* operator->() const { return m_pObject; }

private:
    static T* Acquire(T* apObject)
    {
        if (apObject) {
            apObject->IncRefCount();
        }
        return apObject;
    }

    static void Release(T* apObject)
    {
        if (apObject) {
            apObject->DecRefCount();
        }
    }

    T* m_pObject;  // 00
};

// An array of pointers that can have gaps.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();

    std::uint32_t GetSize() const { return m_usSize; }
    const T& GetAt(std::uint32_t auiIndex) const { return m_pBase[auiIndex]; }

    // Empties a place and gives back what was there; the array ends earlier when it was the last one.
    // The template is defined where it is declared, as every member of it is. DetachChildAt calls the copy at 0xee3760,
    // which another contributor has claimed, so this unit does not compare it.
    T RemoveAt(std::uint32_t auiIndex)  // external: 0xee3760
    {
        if (auiIndex >= m_usSize) {
            return T();
        }
        T spRemoved = m_pBase[auiIndex];
        m_pBase[auiIndex] = T();
        if (spRemoved) {
            --m_usESize;
        }
        if (auiIndex == static_cast<std::uint16_t>(m_usSize - 1)) {
            --m_usSize;
        }
        return spRemoved;
    }

    T* m_pBase;                // 08
    std::uint16_t m_usMaxSize;  // 10
    std::uint16_t m_usSize;     // 12
    std::uint16_t m_usESize;    // 14
    std::uint16_t m_usGrowBy;   // 16
};
static_assert(sizeof(NiTObjectArray<void*>) == 0x18, "NiTObjectArray size");

// An object of the scene graph.
class NiAVObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kNoParentIndex = 0xFFFFFFFF;

    void DetachParent()
    {
        pkParent = nullptr;
        uiParentIndex = kNoParentIndex;
    }

    std::uint8_t unk10[0x20];     // 10
    NiNode* pkParent;             // 30
    std::uint32_t uiParentIndex;  // 38
    std::uint8_t unk3C[0xD4];     // 3C
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object that has children.
class NiNode : public NiAVObject
{
public:
    void DetachChildAt(std::uint32_t auiIndex, NiPointer<NiAVObject>& arspAVObject);  // compared: 0xee1f20

    NiTObjectArray<NiPointer<NiAVObject>> m_kChildren;  // 110
};
static_assert(offsetof(NiNode, m_kChildren) == 0x110, "NiNode::m_kChildren offset");
