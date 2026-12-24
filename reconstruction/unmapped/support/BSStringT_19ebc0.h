// Source exposure: mixed (the 2013 symbol map; sibling game-code names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSStringT_19ebc0, BSStringT_19ebc0::Set, FixedLengthMemoryManagementPol, FixedLengthMemoryManagementPol::Allocate: SYMBOLS(tesv-2013-map); BSStringT and its Set, the suffix is the address
// pString, sLen, sMaxLen, MaxLength: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); names from include/BSStringT.h
// CopyFrom, buffer, a_string, a_maxLength, a_length, a_size: GUESS(low)
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"

// Storage policy that keeps the characters inside the string object.
template <class T, std::uint32_t N>
class FixedLengthMemoryManagementPol
{
protected:
    // Points the string at the inline buffer, whatever size was asked for, and returns the buffer's length.
    std::uint32_t Allocate(std::uint32_t a_size, T*& a_string)
    {
        a_string = buffer;
        return N;
    }

    T buffer[N];  // 00
};

// A string whose storage comes from the policy it derives from. The merged BSStringT template in bscore/BSStringT_10c5b0.h has no
// body for Set and gives it a 64-bit length; the compared functions read a 32-bit one. The other merged ones have no storage policy.
template <class T, std::uint32_t N, template <class, std::uint32_t> class Pol>
class BSStringT_19ebc0 : public Pol<T, N>
{
public:
    bool          Set(const T* a_string, std::uint32_t a_maxLength);
    std::uint32_t MaxLength() const { return sMaxLen; }

private:
    std::uint16_t CopyFrom(const T* a_string, std::uint32_t a_length);

    T*            pString;
    std::uint16_t sLen;
    std::uint16_t sMaxLen;
};

// Copies characters from a source that may overlap the storage, terminates them and returns the length to record.
template <class T, std::uint32_t N, template <class, std::uint32_t> class Pol>
inline std::uint16_t BSStringT_19ebc0<T, N, Pol>::CopyFrom(const T* a_string, std::uint32_t a_length)
{
    if (sMaxLen >= 1) {
        if (pString > a_string && pString <= a_string + a_length) {
            Function10c1d0(pString, sMaxLen, a_string, a_length);
        } else if (pString != a_string) {
            Function10c240(pString, sMaxLen, a_string, a_length);
        }
        pString[a_length] = 0;
        return static_cast<std::uint16_t>(a_length <= 0xFFFF ? a_length : 0xFFFF);
    }
    return 0;
}

// Replaces the text, cutting it to the storage and to a_maxLength when that is not zero.
// Returns whether any characters were to be copied.
template <class T, std::uint32_t N, template <class, std::uint32_t> class Pol>
bool BSStringT_19ebc0<T, N, Pol>::Set(const T* a_string, std::uint32_t a_maxLength)
{
    const std::uint32_t sourceLength = a_string ? static_cast<std::uint32_t>(std::strlen(a_string)) : 0;
    std::uint32_t       size = (a_maxLength ? a_maxLength : sourceLength) + 1;
    if (size > MaxLength()) {
        sMaxLen = static_cast<std::uint16_t>(this->Allocate(size, pString));
        size = std::min(size, MaxLength());
    }

    const std::uint32_t copied = size <= sourceLength ? size - 1 : sourceLength;
    if (pString) {
        if (a_string) {
            sLen = CopyFrom(a_string, copied);
        } else if (size) {
            pString[0] = 0;
            sLen = 0;
        } else {
            pString = nullptr;
            sLen = 0;
            sMaxLen = 0;
        }
    }
    return copied != 0;
}
