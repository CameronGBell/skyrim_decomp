// Source exposure: mixed (the pinned image listing; through the included headers, community headers, sibling names, type information, 2013 map names and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; BSTSmartPointer follows the one in the merged bsscript/ObjectBindPolicy_9be250.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_other, pointer: GUESS(low)
// Binding9b3140, object, first, second: GUESS(low) STANDIN
// BSFixedStringCS, BSSpinLockGuard, MemoryContextScope, Block630200: from the included headers, labelled there
// Owner9b5c20 and its members: from Owner9b5c20_9b5c20.h, labelled there; the merged bsscript/ObjectBindPolicy_9be250.h declares it for its caller without members
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_5_f4.cpp:573 resembles BSTSmartPointer::operator= (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "unmapped/leaves/ClassTypeLeaf545380.h"
#include "unmapped/support/Block14cc9e0.h"
#include "unmapped/support/Owner9b5c20_9b5c20.h"

// Holds one reference to a counted block.
template <class T>
class BSTSmartPointer
{
public:
    // Starts empty.
    BSTSmartPointer() :
        pointer(nullptr)
    {
    }

    // Gives the reference back.
    ~BSTSmartPointer() { ReleaseBlock14cc9e0(pointer); }

    // Takes the new reference before it gives the old one back.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_other)
    {
        T* const added = a_other.pointer;
        T* const old = pointer;
        if (added != old) {
            if (added) {
                // the count is shared between threads
                _InterlockedIncrement(&added->references);
            }
            pointer = added;
            ReleaseBlock14cc9e0(old);
        }
        return *this;
    }

    T* pointer;  // 00
};

// What is stored under a number: a counted object and two strings.
struct Binding9b3140
{
    BSTSmartPointer<Block630200> object;  // 00
    BSFixedStringCS              first;   // 08
    BSFixedStringCS              second;  // 10
};
