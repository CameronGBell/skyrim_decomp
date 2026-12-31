// Source exposure: mixed (community headers, sibling source, and the pinned image listing).
// Code origin: adapted from gamebryo/nimain/NiTArray_2d6180.h and NiTLargeArray_eea120.cpp (siblings momusdigital/f3_decomp@f5bac1b5, momusdigital/fnv_decomp@2b07cb3e, momusdigital/f4_decomp@ac7151ed, CC0-1.0; CharmedBaryon/CommonLibSSE-NG@b93280e, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject_edd670, NiPointer_edd670, NiTNewInterface_edd670, NiTLargeArray_edd670, Functionedd670, NewArray, count, bytes, slot, next, old, a_this: GUESS(low)
// DeleteThis, IncRefCount, DecRefCount, _refCount, _ptr, a_rhs, a_ptr, MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// m_pBase, m_uiMaxSize, m_uiSize, m_uiESize, m_uiGrowBy, Deallocate, uiCapacity, pSaveBase, pArray: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class NiRefObject_edd670
{
public:
    virtual ~NiRefObject_edd670();  // 00
    virtual void DeleteThis();      // 01

    // Interlocked: owners across threads share the reference count.
    void IncRefCount() { _InterlockedIncrement(&_refCount); }

    void DecRefCount()
    {
        // Interlocked: owners across threads share the reference count.
        long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

private:
    // volatile: reference count is updated via interlocked intrinsics across threads.
    volatile long _refCount;  // 08
};

class NiPointer_edd670
{
public:
    NiPointer_edd670();  // callee at 0xedcf70

    NiPointer_edd670(NiRefObject_edd670* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    ~NiPointer_edd670()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    static void* operator new[](std::size_t bytes)
    {
        return MemoryManager::Instance().Allocate(bytes, 0, false);
    }

    NiPointer_edd670& operator=(const NiPointer_edd670& a_rhs)
    {
        NiRefObject_edd670* old = _ptr;
        NiRefObject_edd670* next = a_rhs._ptr;
        if (old != next) {
            if (next) {
                next->IncRefCount();
            }
            _ptr = next;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    bool operator!=(const NiPointer_edd670& a_rhs) const { return _ptr != a_rhs._ptr; }

private:
    NiRefObject_edd670* _ptr;  // 00
};

class NiTNewInterface_edd670
{
public:
    static NiPointer_edd670* NewArray(std::uint32_t count) { return new NiPointer_edd670[count]; }
    static void              Deallocate(NiPointer_edd670* pArray) { delete[] pArray; }
};

class NiTLargeArray_edd670
{
public:
    virtual ~NiTLargeArray_edd670();

    NiPointer_edd670* m_pBase;      // 08
    std::uint32_t     m_uiMaxSize;  // 10
    std::uint32_t     m_uiSize;     // 14
    std::uint32_t     m_uiESize;    // 18
    std::uint32_t     m_uiGrowBy;   // 1C
};

void Functionedd670(NiTLargeArray_edd670* a_this, std::uint32_t uiCapacity);  // compared: 0xedd670
