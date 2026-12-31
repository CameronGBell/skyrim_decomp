// Source exposure: mixed (community declarations; sibling symbol files; the pinned image listing; sibling decompilation f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing and the sources labelled below; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointerIntrusiveRefCount, BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bscore/BSTSmartPointer_194880.h
// BSTSmartPointerIntrusiveRefCount::Acquire, BSTSmartPointerIntrusiveRefCount::Release: SYMBOLS(tesv-2013-map)
// a_object: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:110 resembles BSTSmartPointerIntrusiveRefCount::Acquire (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_3_f4.cpp:100 resembles BSTSmartPointerIntrusiveRefCount::Release (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <intrin.h>

// RULE-EXCEPTION: R1, bscore/BSTSmartPointer_194880.h defines this name too, but its smart pointer omits the converting
// constructor that units here need for const smart pointers.
// Takes and gives back shares of an object that counts them in _refCount.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    // Adds a share, if there is an object, and hands the object on.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            // the count is shared across threads
            _InterlockedIncrement(reinterpret_cast<long*>(&a_object->_refCount));
        }
        return a_object;
    }

    // Drops a share; the last one deletes the object.
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(reinterpret_cast<long*>(&a_object->_refCount)) == 0) {
            delete a_object;
        }
    }
};
