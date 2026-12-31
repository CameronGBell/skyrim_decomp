// Source exposure: mixed (community declarations; the pinned image listing; sibling decompilation f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing and the sources labelled below; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointer, a_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSTSmartPointer::ptr, old: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (CC0-1.0, comparison only, nothing adapted).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140800000_e_f4.cpp:59 resembles BSTSmartPointer::~BSTSmartPointer (CC0-1.0, comparison only, nothing adapted).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// An intrusive reference-counting pointer: it takes a reference on construction and deletes the object when it drops the last one.
template <class T>
class BSTSmartPointer
{
public:
    // Adopts a_ptr and takes a reference on it.
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // the count is shared across threads
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    // Drops the reference and deletes the object when it was the last one.
    ~BSTSmartPointer()
    {
        T* const old = ptr;
        if (old) {
            // the count is shared across threads
            if (_InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    T* ptr;  // 00
};
