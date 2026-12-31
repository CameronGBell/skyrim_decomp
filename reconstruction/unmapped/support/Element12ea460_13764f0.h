// Source exposure: mixed (pinned image and type declarations from CopiedText.h).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element12ea460, Request13764f0, Header13764f0, name, value: GUESS(low) STANDIN; layout from the copy at 0x12dbfa0
// CopiedText: GUESS(low) STANDIN; declared in CopiedText.h
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "CopiedText.h"
#include "GrowthAllocator.h"

// The range copy uses 0x12dbfa0, which copies a pair of wide strings as in RequestHeader13d33e0.
namespace Request13764f0 {
struct Element12ea460
{
    Element12ea460(const Element12ea460&);             // callee at 0x12dbfa0
    Element12ea460& operator=(const Element12ea460&);
    ~Element12ea460();                                // callee at 0x12dc260

    CopiedText<wchar_t, 0x30>  name;   // 00
    CopiedText<wchar_t, 0xFD0> value;  // 80
};
}
using Header13764f0 = Request13764f0::Element12ea460;
static_assert(sizeof(Header13764f0) == 0x2040, "header size");

template <>
void std::vector<Header13764f0, GrowthAllocator<Header13764f0>>::_Xlength();  // callee at 0x12ea390

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
bool std::vector<Header13764f0, GrowthAllocator<Header13764f0>>::_Buy(const std::size_t);  // callee at 0x137a170

template <>
template <>
Header13764f0* std::vector<Header13764f0, GrowthAllocator<Header13764f0>>::_Ucopy<const Header13764f0*>(const Header13764f0*, const Header13764f0*, Header13764f0*);  // callee at 0x1376860

template <>
Header13764f0* std::_Copy_unchecked<const Header13764f0*, Header13764f0*>(const Header13764f0*, const Header13764f0*, Header13764f0*);  // callee at 0x13766b0
