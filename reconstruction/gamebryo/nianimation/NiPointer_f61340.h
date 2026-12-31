// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing and the sources labelled below; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, _ptr, _refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _InterlockedIncrement, _InterlockedDecrement: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" long _InterlockedIncrement(long* a_addend);  // intrinsic: atomic reference count increment
extern "C" long _InterlockedDecrement(long* a_addend);  // intrinsic: atomic reference count decrement

// Smart pointer that counts references on assignment.
template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            T* old = _ptr;
            if (a_ptr) {
                _InterlockedIncrement(reinterpret_cast<long*>(&a_ptr->_refCount));  // atomic reference count increment
            }
            _ptr = a_ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};
