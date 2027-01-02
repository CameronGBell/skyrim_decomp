// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_f_o2.cpp:362
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerManager::ClearTempBlendSequences, ControllerSequencePtr: GUESS(low)
// _ptr: named as in the merged gamebryo/nimain/NiPointer.h
#pragma once

#include <intrin.h>

#include "unmapped/support/NiControllerManager_f4f270.h"

// NiControllerManager::ClearTempBlendSequences is declared in the included header.
// compared: 0xf529a0

// Owns the reference to a sequence that NiControllerManager::RemoveSequence hands out. It is the parameter type that the
// included header already declares for that function. It gives the reference back in two steps, as the Fallout 4 body
// does; the merged NiPointer leaves that to a method of the object.
class ControllerSequencePtr
{
public:
    // Gives the reference back; the last owner deletes the sequence.
    ~ControllerSequencePtr()
    {
        if (_ptr) {
            // Sequences are shared between threads, so the count changes atomically.
            const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_ptr->_refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
            if (count == 0) {
                _ptr->DeleteThis();
            }
        }
    }

private:
    NiControllerSequence* _ptr = nullptr;  // 00
};
