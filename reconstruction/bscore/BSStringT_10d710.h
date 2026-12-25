// Source exposure: mixed (the pinned image listing; through MemoryManager.h, community headers and sibling symbol-file names; through BSStringT_10d660.h, sibling game-code names, the public Fallout 4 sibling, the New Vegas sibling and the Fallout 3 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Set, BSStringT, DynamicMemoryManagementPol, Init, pString, sLen, sMaxLen: from BSStringT_10d660.h, labelled there
// MemoryManager, Instance, Allocate, Deallocate: from MemoryManager.h, labelled there
// ClampLength10d710, AllocateBlock10d710, FreeBlock10d710, a_length, a_block, a_room, a_size, length, limit, size, room, count, old: GUESS(low)
#pragma once

#include <string.h>

#include "BSStringT_10d660.h"
#include "MemoryManager.h"

// A length as the string stores it.
inline unsigned short ClampLength10d710(unsigned int a_length)
{
    return a_length <= 0xFFFF ? static_cast<unsigned short>(a_length) : 0xFFFF;
}

// Makes a block on the engine's heap and notes its size, which is zero when there is no memory.
template <class T>
inline void AllocateBlock10d710(T*& a_block, unsigned short& a_room, unsigned int a_size)
{
    a_block = static_cast<T*>(MemoryManager::Instance().Allocate(a_size, 0, false));
    a_room = ClampLength10d710(a_block ? a_size : 0);
}

// Gives a block back to the engine's heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeBlock10d710(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Copies at most aiMaxLen characters of a text, or all of it when aiMaxLen is zero. The text may be a part of this string.
// Tells whether the string holds any characters afterwards.
template <class T, int N, template <class, int> class Pol>
inline bool BSStringT<T, N, Pol>::Set(const T* apString, unsigned int aiMaxLen)
{
    const unsigned int length = apString ? static_cast<unsigned int>(strlen(apString)) : 0;
    const unsigned int limit = aiMaxLen ? aiMaxLen : length;
    unsigned int size = limit + 1;
    T* const old = pString;
    if (size > sMaxLen) {
        AllocateBlock10d710(pString, sMaxLen, size);
        const unsigned int room = sMaxLen;
        size = room < size ? room : size;
    }
    const unsigned int count = size <= length ? size - 1 : length;
    if (pString) {
        if (apString) {
            if (sMaxLen >= 1) {
                if (pString > apString && pString <= apString + count) {
                    memmove_s(pString, sMaxLen, apString, count);
                } else if (pString != apString) {
                    memcpy_s(pString, sMaxLen, apString, count);
                }
                pString[count] = 0;
                sLen = ClampLength10d710(count);
            } else {
                sLen = 0;
            }
        } else if (size) {
            pString[0] = 0;
            sLen = 0;
        } else {
            Init();
        }
        if (old != pString && old) {
            FreeBlock10d710(old);
        }
    }
    return count != 0;
}
