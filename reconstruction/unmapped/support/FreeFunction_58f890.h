// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; explicit instantiation of the compiler's standard header template; _HAS_EXCEPTIONS setting and _Allocate extern template follow std/GameAllocation_10ec50.h and std/StdElement1287910_1289d90.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Element_58f890, HashBase_58f890, std::_Fill_unchecked, unk00: GUESS(low)
#pragma once

#define _HAS_EXCEPTIONS 0

#include <cstddef>
#include <cstdint>
#include <unordered_set>

namespace std
{
    template <class _FwdIt, class _Ty>
    void _Fill_unchecked(_FwdIt _First, _FwdIt _Last, const _Ty& _Val);  // callee at 0x58e110
}

// noinline: the game has this function of the standard library out of line at 0x10ec50, and this function calls it there.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);

struct Element_58f890
{
    std::uint64_t unk00;  // 00
};

using HashBase_58f890 = std::_Hash<std::_Uset_traits<Element_58f890*,
    std::_Uhash_compare<Element_58f890*, std::hash<Element_58f890*>, std::equal_to<Element_58f890*>>,
    std::allocator<Element_58f890*>, false>>;
