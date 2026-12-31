// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiRefObject, DeleteThis, IncRefCount, DecRefCount, m_uiRefCount, NiPointer, Acquire, Release, m_pObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiInterpolator, NiInterpController, NiBlendInterpolator, NiControllerSequence, InterpArrayItem, m_spInterpolator, m_spInterpCtlr, m_pkBlendInterp, m_ucBlendIdx, m_ucPriority, IDTag, m_kAVObjectName, m_kPropertyType, m_kCtlrType, m_kCtlrID, m_kInterpolatorID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SortByBlendInterpolator, m_kName, m_uiArraySize, m_uiArrayGrowBy, m_pkInterpArray, m_pkIDTagArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk<offset>: GUESS(low); names chosen here
// apObject, arspOther: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pPrevious, uiCount, pObject: GUESS(low); names chosen here
// arTag: GUESS(low); names chosen here
// BSFixedString: from bscore/BSFixedString.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:20 holds the same helper as NiPointer::~NiPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:23 holds the same helper as NiPointer::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:33 holds the same helper as NiPointer::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c11dc0.cpp:236 holds the same helper as IDTag::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 holds the same helper as NiRefObject::IncRefCount (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 holds the same helper as NiPointer::Acquire (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 holds the same helper as NiPointer::Release (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_1_f4.cpp:257 holds the same helper as NiPointer::NiPointer (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_a_f4.cpp:286 holds the same helper as NiRefObject::DecRefCount (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:130 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSFixedString.h"

class NiBlendInterpolator;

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

class NiInterpolator : public NiRefObject
{
};

class NiInterpController : public NiRefObject
{
};

// The tracks of one animation, each with the names of what it moves.
class NiControllerSequence : public NiRefObject
{
public:
    // What a track plays and where it is mixed with others.
    class InterpArrayItem
    {
    public:
        NiPointer<NiInterpolator> m_spInterpolator;    // 00
        NiPointer<NiInterpController> m_spInterpCtlr;  // 08
        NiBlendInterpolator* m_pkBlendInterp;          // 10
        std::uint8_t m_ucBlendIdx;                     // 18
        std::uint8_t m_ucPriority;                     // 19
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    // The names that find the target of a track.
    class IDTag
    {
    public:
        IDTag(const IDTag& arTag) { *this = arTag; }

        IDTag& operator=(const IDTag& arTag)
        {
            m_kAVObjectName = arTag.m_kAVObjectName;
            m_kPropertyType = arTag.m_kPropertyType;
            m_kCtlrType = arTag.m_kCtlrType;
            m_kCtlrID = arTag.m_kCtlrID;
            m_kInterpolatorID = arTag.m_kInterpolatorID;
            return *this;
        }

        BSFixedString m_kAVObjectName;    // 00
        BSFixedString m_kPropertyType;    // 08
        BSFixedString m_kCtlrType;        // 10
        BSFixedString m_kCtlrID;          // 18
        BSFixedString m_kInterpolatorID;  // 20
    };
    static_assert(sizeof(IDTag) == 0x28, "IDTag size");

    void SortByBlendInterpolator();  // compared: 0xf594b0

    BSFixedString m_kName;            // 10
    std::uint32_t m_uiArraySize;      // 18
    std::uint32_t m_uiArrayGrowBy;    // 1C
    InterpArrayItem* m_pkInterpArray;  // 20
    IDTag* m_pkIDTagArray;            // 28
};
static_assert(offsetof(NiControllerSequence, m_pkIDTagArray) == 0x28, "NiControllerSequence::m_pkIDTagArray offset");
