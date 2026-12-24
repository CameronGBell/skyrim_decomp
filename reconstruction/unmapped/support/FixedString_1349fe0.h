// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: twin of 0x1349f30 (unmapped/support/FixedString_1349f30), which has the class; the room for text replaced.
// SPDX-License-Identifier: CC0-1.0
// WideString1349fe0: GUESS(low)
// bnet::impl::FixedString: EXE_RTTI; defined in the included header
#pragma once

#include "FixedString_1349f30.h"

using WideString1349fe0 = bnet::impl::FixedString<4048, 1, 1, bnet::impl::StdAllocator<wchar_t>>;
static_assert(sizeof(WideString1349fe0) == 0x1FC0, "the text ends the object");
