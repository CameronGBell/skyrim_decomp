// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation f3_decomp; sibling decompilation f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, _ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to what the compared function uses
// IncRefCount, DecRefCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:14074
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* other)
    {
        if (other != _ptr) {
            T* old = _ptr;
            if (other) {
                other->IncRefCount();
            }
            _ptr = other;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};
