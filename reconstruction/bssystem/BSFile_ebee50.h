// Source exposure: mixed (a body and names of the public Fallout 4 sibling decompilation; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body and from the merged unmapped/support/BSStringT_117f270 unit, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSFile::ReadWString from BSFile::ReadString of the cited sibling file (CC0-1.0); GetLength, EndAt, operator+= and SmallerOf from the merged unmapped/support/BSStringT_117f270 unit
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_5_o2.cpp:233
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00bc0000_o2.cpp:31699 is the same function in Fallout 3 (nothing was adapted from it; CC0-1.0)
// BSFile, NiFile: EXE_RTTI STANDIN; partial views, only the virtual slots up to 0C are declared
// BSFile::ReadWString: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger gives arString as void*, the callee 0xebfba0 shows the string type
// arString, auiMaxLength, ptempBuf, ch, uiTotal, uiBytes, uiRead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSStringT, DynamicMemoryManagementPol, Set, GetLength, EndAt, operator+=, pString, sLen, sMaxLen, apString, aiLength: from bscore/BSStringT_10d660.h, labelled there
// NiBinaryStream, Read: from gamebryo/nimain/NiStream_f06bd0.h; Function10c1d0, Function10c240: from unmapped/support/FreeFunction_10c1d0.h and FreeFunction_10c240.h, labelled there
// index, BSStringW, SmallerOf, a_first, a_second, count, length, kPartLength, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B: GUESS(low)
#pragma once

#include <cstdint>
#include <string.h>

#include "bscore/BSStringT_10d660.h"
#include "gamebryo/nimain/NiStream_f06bd0.h"
#include "unmapped/support/FreeFunction_10c1d0.h"
#include "unmapped/support/FreeFunction_10c240.h"

// A string of wide characters on the heap.
using BSStringW = BSStringT<wchar_t, -1, DynamicMemoryManagementPol>;

// Gives the smaller of two values.
inline const unsigned int& SmallerOf(const unsigned int& a_first, const unsigned int& a_second)
{
    if (a_first >= a_second) {
        return a_second;
    }
    return a_first;
}

// Gives the number of characters; the stored 0xFFFF means that the text has to be counted.
template <>
inline unsigned int BSStringW::GetLength() const
{
    if (sLen == 0xFFFF) {
        return static_cast<unsigned int>(wcslen(pString));
    }
    return sLen;
}

// Ends the text after aiLength characters and notes the length, at most 0xFFFF.
template <>
inline void BSStringW::EndAt(unsigned int aiLength)
{
    pString[aiLength] = 0;
    sLen = static_cast<unsigned short>(SmallerOf(0xFFFF, aiLength));
}

// Appends a text, first growing the block when the result does not fit in it.
template <>
inline BSStringW& BSStringW::operator+=(const wchar_t* apString)
{
    if (apString) {
        unsigned int count = static_cast<unsigned int>(wcslen(apString));
        unsigned int length = GetLength() + count;
        if (length >= sMaxLen) {
            Set(pString, length);
            length = SmallerOf(length, sMaxLen - 1);
            count = length - GetLength();
        }
        if (pString) {
            if (pString + GetLength() > apString && pString + GetLength() <= apString + count) {
                Function10c1d0(pString + GetLength(), (sMaxLen - GetLength()) * sizeof(wchar_t), apString, count * sizeof(wchar_t));
            } else if (pString != apString) {
                Function10c240(pString + GetLength(), (sMaxLen - GetLength()) * sizeof(wchar_t), apString, count * sizeof(wchar_t));
            }
            EndAt(length);
        } else {
            Set(apString);
        }
    }
    return *this;
}

// A file that is read through a buffer.
class NiFile : public NiBinaryStream
{
public:
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
};

// A file of the game.
class BSFile : public NiFile
{
public:
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B

    // Reads a text of wide characters that ends with a zero; auiMaxLength limits the bytes. Returns the number of characters read.
    virtual std::uint32_t ReadWString(BSStringW& arString, std::uint32_t auiMaxLength);  // 0C, compared: 0xebee50
};
