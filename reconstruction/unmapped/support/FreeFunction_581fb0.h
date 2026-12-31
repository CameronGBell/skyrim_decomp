// Source exposure: mixed (community headers through BSString_10d710.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// BSString: from bscore/BSString_10d710.h, labelled there
// std::_Allocate: GUESS(low); the standard library template that the image calls out of line at 0x10ec50
// std::vector<BSString>::_Emplace_reallocate, _Xlength, _Umove: the C++ standard library
#pragma once

// Builds the standard library without exception handling, matching the image's absence of a try-block around element moves.
#define _HAS_EXCEPTIONS 0

#include <cstddef>
#include <vector>

#include "../../bscore/BSString_10d710.h"

namespace std
{
    // Allocates raw aligned storage for vector growth; the image calls it out of line at 0x10ec50.
    template <std::size_t _Align, class _Traits, enable_if_t<(!_HAS_ALIGNED_NEW || _Align <= __STDCPP_DEFAULT_NEW_ALIGNMENT__), int>>
    void* _Allocate(std::size_t);  // callee at 0x10ec50
}

// noinline: the image calls this standard library allocation helper out of line at 0x10ec50.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);
// noinline: the image calls the vector move helper out of line at 0x582720.
extern template BSString* std::vector<BSString>::_Umove(BSString*, BSString*, BSString*);
// noinline: the image calls the vector length error helper out of line at 0x5827b0.
template <>
void std::vector<BSString>::_Xlength();
