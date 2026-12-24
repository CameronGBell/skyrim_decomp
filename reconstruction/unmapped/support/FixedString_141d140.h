// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: twin of 0x1349f30 (unmapped/support/FixedString_1349f30), which has the class; the room for text replaced.
// SPDX-License-Identifier: CC0-1.0
// WideString141d140: GUESS(low)
// bnet::impl::FixedString: EXE_RTTI; defined in the included header
#pragma once

#include "FixedString_1349f30.h"

using WideString141d140 = bnet::impl::FixedString<150, 1, 1, bnet::impl::StdAllocator<wchar_t>>;
static_assert(sizeof(WideString141d140) == 0x150, "the text ends the object");
