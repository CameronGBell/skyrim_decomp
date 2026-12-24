// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: twin of 0x1349f30 (unmapped/support/FixedString_1349f30), which has the class; the room for text replaced.
// SPDX-License-Identifier: CC0-1.0
// WideString1383ca0: GUESS(low)
// bnet::impl::FixedString: EXE_RTTI; defined in the included header
#pragma once

#include "FixedString_1349f30.h"

using WideString1383ca0 = bnet::impl::FixedString<256, 1, 1, bnet::impl::StdAllocator<wchar_t>>;
static_assert(sizeof(WideString1383ca0) == 0x220, "the text ends the object");
