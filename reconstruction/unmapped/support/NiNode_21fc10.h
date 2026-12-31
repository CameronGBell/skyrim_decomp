// Source exposure: mixed (community headers, CrashLogger PDB names, sibling sources and run-time type information through NiAVObject_150ed00.h; the pinned image listing).
// Code origin: written from the pinned image listing over the declarations of the included header; the body is treated as adapted, as named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_2_f4.cpp:265
// NiNode, NiAVObject, NiTObjectArray, CompactChildArray, Compact, UpdateSize: from gamebryo/nimain/NiAVObject_150ed00.h and NiTArray_150ed00.h, labelled there
// NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the included header only names the template, and gamebryo/nimain/NiPointer.h brings its own NiRefObject, which clashes with that header
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_ptr, a_rhs: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Adapted bodies: NiPointer, reduced from the merged gamebryo/nimain/NiPointer.h, which cites the sibling file above for the destructor
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:150 resembles NiPointer::get (origin check, no body taken from this file, MIT)
// Community source: powerof3/CommonLibSSE@654e55f include/RE/N/NiSmartPointer.h:150 resembles NiPointer::get (origin check, no body taken from this file, GPL-3.0)
#pragma once

#include "../../gamebryo/nimain/NiAVObject_150ed00.h"

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    // noexcept: same nonthrowing reference increment as NiPointer(T*) in gamebryo/nimain/NiPointer.h.
    NiPointer(T* a_ptr) noexcept : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
    }

    NiPointer(const NiPointer& a_rhs) : NiPointer(a_rhs._ptr) {}

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    operator T*() const noexcept { return _ptr; }
    T* get() const noexcept { return _ptr; }

    T* _ptr;  // 00
};
static_assert(sizeof(NiPointer<NiAVObject>) == 0x8, "NiPointer size");
