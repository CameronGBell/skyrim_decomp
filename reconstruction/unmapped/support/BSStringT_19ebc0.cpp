// Source exposure: mixed (the 2013 symbol map; sibling game-code names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x19ebc0 BSStringT_19ebc0<char, 260, FixedLengthMemoryManagementPol>::Set
// CI hash: 0x19ebc0 ?Set@?$BSStringT_19ebc0@D$0BAE@VFixedLengthMemoryManagementPol@@@@QEAA_NPEBDI@Z
// Adapted bodies: none
#include "BSStringT_19ebc0.h"

static_assert(sizeof(BSStringT_19ebc0<char, 260, FixedLengthMemoryManagementPol>) == 0x118, "string size");

// Replaces the text of a string that holds up to 259 characters inside itself.
template bool BSStringT_19ebc0<char, 260, FixedLengthMemoryManagementPol>::Set(const char*, std::uint32_t);
