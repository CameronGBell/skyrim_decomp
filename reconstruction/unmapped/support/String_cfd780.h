// Source exposure: mixed (the pinned image listing; a sibling symbol map; through the included header: names and declarations from the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_4_o2.cpp:151 resembles String_cfd780::Append (found after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// String_cfd780: STANDIN GUESS(low); the counted string of the included headers with its concatenation
// AllocDataCopy2: SYMBOLS(tesv-2013-map); as in the merged thirdparty/scaleform/GString_cfdad0.h
// Append, kLengthIsSizeFlag, a_text, a_heap, a_size, a_lengthIsSize, a_first, a_firstSize, a_second, a_secondSize, own, other, ownSize, otherSize, lengthIsSize: GUESS(low)
// String_cfc640: from String_cfc640.h, labelled there; String_cfde30, DataDesc, GetData, SetData, GetHeap, MemoryHeap_cfde30: from String_cfde30.h, labelled there
// Adapted bodies: none
#pragma once

#include "String_cfc640.h"

class String_cfd780 : public String_cfc640
{
public:
    static constexpr Scaleform::UPInt kLengthIsSizeFlag = 0x8000000000000000;  // set while a text has one byte for each character

    String_cfd780(const String_cfd780& a_other) = default;

    // A new string with this text and the other one after it.
    String_cfd780 operator+(const String_cfd780& a_text) const;  // compared: 0xcfd780

    // Puts the other text after this one.
    void Append(const String_cfd780& a_text)
    {
        DataDesc* const        own = GetData();
        DataDesc* const        other = a_text.GetData();
        const Scaleform::UPInt ownSize = own->GetSize();
        const Scaleform::UPInt otherSize = other->GetSize();
        const Scaleform::UPInt lengthIsSize = own->Size & other->Size & kLengthIsSizeFlag;
        SetData(AllocDataCopy2(GetHeap(), ownSize + otherSize, lengthIsSize, own->GetChars(), ownSize, other->GetChars(), otherSize));
        own->Release();
    }

    // Makes a new text out of two.
    DataDesc* AllocDataCopy2(Scaleform::MemoryHeap_cfde30* a_heap, Scaleform::UPInt a_size, Scaleform::UPInt a_lengthIsSize, const char* a_first,
        Scaleform::UPInt a_firstSize, const char* a_second, Scaleform::UPInt a_secondSize);  // callee at 0xcfdad0
};
