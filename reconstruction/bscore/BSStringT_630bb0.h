// Source exposure: mixed (the pinned image listing; through BSStringT_10d660.h, sibling game-code names, the public Fallout 4 and New Vegas siblings, named by the origin check only; through MemoryManager.h, community headers and sibling symbol-file names; four merged headers of this project and two sibling bodies named below).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies; two of the merged headers named there, BSStringT_10d710.h and BSStringT_3bacf0.h, stand under the licence line below, so the bodies taken from them keep it here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSStringT::Set, ClampLength630bb0 and AllocateBlock630bb0, after the merged BSStringT_10d710.h, with its two bounded copies as calls; BSStringT::operator+= and BSStringT::GetLength, after the merged unmapped/support/Owner1497e0_1497e0.h and Owner1497e0_1497e0.cpp; BSStringT::EndAt, after the merged unmapped/support/BSStringT_3bacf0.h
// BSStringT, DynamicMemoryManagementPol, Set, Init, GetLength, EndAt, pString, sLen, sMaxLen, apString, aiMaxLen, aiLength: from BSStringT_10d660.h, labelled there
// MemoryManager, Instance, Allocate, BufferRelease_5865d0, Function10c1d0, Function10c240: from MemoryManager.h, unmapped/support/FreeFunction_5865d0.h, unmapped/support/FreeFunction_10c1d0.h and unmapped/support/FreeFunction_10c240.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/interface/menus/statsmenu.cpp:877 (BSStringT::operator+=, with Set in src/bscore/bsstring.cpp:23; read while drafting; nothing was adapted from them; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_5_o2.cpp:280 resembles BSStringT::GetLength (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Smaller630bb0, ClampLength630bb0, AllocateBlock630bb0, a_first, a_second, a_length, a_size, a_block, length, limit, size, old, release, count, room: GUESS(low)
#pragma once

#include <string.h>

#include "../unmapped/support/FreeFunction_10c1d0.h"
#include "../unmapped/support/FreeFunction_10c240.h"
#include "../unmapped/support/FreeFunction_5865d0.h"
#include "BSStringT_10d660.h"
#include "MemoryManager.h"

// The smaller of two values.
template <class T>
inline const T& Smaller630bb0(const T& a_first, const T& a_second)
{
    return a_second < a_first ? a_second : a_first;
}

// A length as the string stores it: at most 0xFFFF.
inline unsigned short ClampLength630bb0(unsigned int a_length)
{
    return a_length <= 0xFFFF ? static_cast<unsigned short>(a_length) : 0xFFFF;
}

// Makes a block on the engine's heap. Returns the size it got, zero when there is no memory.
template <class T>
inline unsigned int AllocateBlock630bb0(unsigned int a_size, T*& a_block)
{
    a_block = static_cast<T*>(MemoryManager::Instance().Allocate(a_size, 0, false));
    return a_block ? a_size : 0;
}

// Gives the number of characters; the stored 0xFFFF means that the text has to be counted.
template <class T, int N, template <class, int> class Pol>
inline unsigned int BSStringT<T, N, Pol>::GetLength() const
{
    if (sLen == 0xFFFF) {
        return static_cast<unsigned int>(strlen(pString));
    }
    return sLen;
}

// Ends the text after aiLength characters and notes the length; a longer one than fits in sLen is noted as 0xFFFF.
template <class T, int N, template <class, int> class Pol>
inline void BSStringT<T, N, Pol>::EndAt(unsigned int aiLength)
{
    pString[aiLength] = 0;
    sLen = ClampLength630bb0(aiLength);
}

// Copies a text into the string's own block, which is replaced when it is too small. A null text is treated as an empty one; aiMaxLen
// limits the number of characters when it is not zero.
// Returns whether length, the number of characters to copy, is not zero.
// BUG: original does not handle a failed allocation: the old block is not given back, and length wraps around, so that the result is true.
// BUG: original does not handle an aiMaxLen of 0xFFFFFFFF: size wraps around to zero, and length to 0xFFFFFFFF.
template <class T, int N, template <class, int> class Pol>
inline bool BSStringT<T, N, Pol>::Set(const T* apString, unsigned int aiMaxLen)
{
    unsigned int       length = apString ? static_cast<unsigned int>(strlen(apString)) : 0;
    const unsigned int limit = aiMaxLen ? aiMaxLen : length;
    unsigned int       size = limit + 1;
    T* const           old = pString;
    if (size > sMaxLen) {
        sMaxLen = ClampLength630bb0(AllocateBlock630bb0(size, pString));
        size = Smaller630bb0<unsigned int>(size, sMaxLen);
    }
    if (size <= length) {
        length = size - 1;
    }
    if (pString) {
        if (apString) {
            if (sMaxLen >= 1) {  // false when the noted size is zero, although there is a block
                // Function10c1d0 is used only when the text starts before the block and the copied part ends at the block's start or later.
                // BUG: original; a text that starts inside the block can overlap the copy too, and goes to Function10c240.
                if (pString > apString && pString <= apString + length) {
                    Function10c1d0(pString, sMaxLen, apString, length);
                } else if (pString != apString) {
                    Function10c240(pString, sMaxLen, apString, length);
                }
                EndAt(length);
            } else {
                sLen = 0;
            }
        } else if (size) {  // zero only when aiMaxLen is 0xFFFFFFFF and the sum above wrapped around
            pString[0] = 0;
            sLen = 0;
        } else {
            Init();
        }
        if (old != pString && old) {
            // NOTE: original gives the old block back through a scope object, as the merged string of 0x5865d0 does.
            const BufferRelease_5865d0 release(old);
        }
    }
    return length != 0;
}

// Appends a text; the block grows when the result does not fit in it. A null text changes nothing.
// BUG: original does not handle a string that is appended to itself when its block has to grow: Set gives the old block back, and the text is
// still read from there.
template <class T, int N, template <class, int> class Pol>
inline BSStringT<T, N, Pol>& BSStringT<T, N, Pol>::operator+=(const T* apString)
{
    if (apString) {
        unsigned int count = static_cast<unsigned int>(strlen(apString));
        unsigned int length = GetLength() + count;
        if (length >= sMaxLen) {
            Set(pString, length);
            const unsigned int room = sMaxLen - 1;
            length = length < room ? length : room;
            count = length - GetLength();
        }
        if (pString) {
            if (pString + GetLength() > apString && pString + GetLength() <= apString + count) {
                Function10c1d0(pString + GetLength(), sMaxLen - GetLength(), apString, count);
            } else if (pString != apString) {
                Function10c240(pString + GetLength(), sMaxLen - GetLength(), apString, count);
            }
            EndAt(length);
        } else {
            Set(apString);
        }
    }
    return *this;
}
