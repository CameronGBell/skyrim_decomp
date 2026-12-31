// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; template instantiation of the compiler's standard vector header.
// SPDX-License-Identifier: CC0-1.0
// String_58e7e0, StringListIter_58e7e0, Set, QString, pString, sLen, sMaxLen, a_other, a_text, a_maxLength, std::_Destroy_range: GUESS(low) STANDIN
// std::vector, std::list, std::forward_iterator_tag, std::_Allocate, std::_Default_allocate_traits: from the toolchain's standard headers
#pragma once

#define _HAS_EXCEPTIONS 0

#include <cstddef>
#include <cstdint>
#include <list>
#include <vector>

namespace std
{
    // Destroys a range of elements using the allocator; declared for the standard container header pattern.
    template <class _Alloc>
    void _Destroy_range(typename allocator_traits<_Alloc>::pointer, typename allocator_traits<_Alloc>::pointer, _Alloc&);
}

// Heap string layout matching the 0x10-byte element stored in std::vector for 0x58e7e0.
class String_58e7e0
{
public:
    String_58e7e0(const String_58e7e0& a_other) : pString(nullptr), sLen(0), sMaxLen(0) { Set(a_other.QString(), 0); }
    ~String_58e7e0();  // callee at 0x10d6a0

    // Assigns string contents through the out-of-line Set callee.
    String_58e7e0& operator=(const String_58e7e0& a_other)
    {
        Set(a_other.QString(), 0);
        return *this;
    }

    bool        Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710
    // Returns the stored string or an empty string when unset.
    const char* QString() const
    {
        // literal: OBSERVED; empty string
        return pString ? pString : "";
    }

    char*         pString;  // 00
    std::uint16_t sLen;     // 08
    std::uint16_t sMaxLen;  // 0A
};
static_assert(sizeof(String_58e7e0) == 0x10, "String_58e7e0 size");

using StringListIter_58e7e0 = std::list<String_58e7e0>::const_iterator;

// noinline: own body at 0x10ec50; 0x58e7e0 calls it out of line.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);

// noinline: own body at 0x58ea20; 0x58e7e0 calls it out of line.
extern template String_58e7e0* std::vector<String_58e7e0>::_Ucopy<StringListIter_58e7e0>(StringListIter_58e7e0, StringListIter_58e7e0, String_58e7e0*);

// noinline: own body at 0x117e80; 0x58e7e0 calls it out of line.
extern template void std::vector<String_58e7e0>::_Umove_if_noexcept(String_58e7e0*, String_58e7e0*, String_58e7e0*);

// noinline: own body at 0x117f20; 0x58e7e0 calls it out of line.
extern template String_58e7e0* std::vector<String_58e7e0>::_Umove(String_58e7e0*, String_58e7e0*, String_58e7e0*);

// noinline: own body at 0x117db0; 0x58e7e0 calls it out of line.
extern template void std::vector<String_58e7e0>::_Change_array(String_58e7e0*, std::size_t, std::size_t);

// noinline: own body at 0x117d90; 0x58e7e0 calls it out of line.
extern template void std::vector<String_58e7e0>::_Xlength();
