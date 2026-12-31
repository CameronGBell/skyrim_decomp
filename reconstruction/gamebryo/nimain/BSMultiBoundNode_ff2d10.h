// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary analysis and sibling comparison). The origin check identified these public sibling similarities.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_6_o2.cpp:1102 resembles NiRefObject::DecRefCount (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:268 resembles NiPointer::~NiPointer (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tilerect_ob1_variant.cpp:45 resembles NiPointer::operator= (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter_decls.h:16 resembles NiPointer::operator= (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411b0000_d_f4.cpp:56 resembles NiPointer::operator= (CC0-1.0, comparison only, nothing adapted in this revision).
// Code origin: original reconstruction from the pinned image listing
// NiRefObject, BSMultiBound, NiPointer, BSNiNode, BSMultiBoundNode, BSMultiBoundNode::~BSMultiBoundNode, DeleteThis, DecRefCount, m_uiRefCount, m_pObject, m_spMultiBound, pad08: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // Atomically decrement the reference count and destroy on zero.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&m_uiRefCount));
        if (count == 0)
        {
            DeleteThis();
        }
    }

protected:
    volatile long m_uiRefCount;
};

class BSMultiBound : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (m_pObject)
        {
            m_pObject->DecRefCount();
        }
    }

    NiPointer& operator=(T* ptr)
    {
        if (m_pObject != ptr)
        {
            T* old = m_pObject;
            m_pObject = ptr;
            if (old)
            {
                old->DecRefCount();
            }
        }
        return *this;
    }

private:
    T* m_pObject;
};

class BSNiNode
{
public:
    virtual ~BSNiNode();

private:
    std::uint8_t pad08[0x120];
};

class BSMultiBoundNode : public BSNiNode
{
public:
    ~BSMultiBoundNode() override;

private:
    NiPointer<BSMultiBound> m_spMultiBound;
};
