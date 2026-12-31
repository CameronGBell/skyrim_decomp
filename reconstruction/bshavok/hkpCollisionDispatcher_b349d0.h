// Source exposure: mixed (the pinned image listing and its texts; the location of a body in the public Fallout: New Vegas sibling, reported by the origin check and not opened; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCollisionDispatcher, hkpCollisionDispatcher::debugPrintTable: OBSERVED; the function reports this name of itself
// hkGetShapeTypeName, a_type, SectionBegin, SectionEnd, a_name, a_first, a_second, a_third, a_fourth, a_fifth, a_sixth: GUESS(low)
// g_text19e6a78, g_text19e6aa0, g_file19e6ac0, g_format19e6ae8, g_text19e6b00: GUESS(low); texts of the game, referred to and not repeated here
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/dispatch/hkpcollisiondispatcher_gs_ehsc_nogs_noehsc_variant.cpp:35 resembles hkpCollisionDispatcher::debugPrintTable (found by the origin check after drafting; that file was not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "bshavok/FreeFunction_aa7040.h"
#include "bshavok/hkStringBuf_aad370.h"
#include "bshavok/hkpCollisionDispatcher_c7b460.h"
#include "unmapped/support/FreeFunction_aa57b0.h"

// The name of a kind of shape.
const char* hkGetShapeTypeName(std::int32_t a_type);  // callee at 0xb3c5c0

extern const char g_text19e6a78[];    // data at 0x19e6a78
extern const char g_text19e6aa0[];    // data at 0x19e6aa0
extern const char g_file19e6ac0[];    // data at 0x19e6ac0
extern const char g_format19e6ae8[];  // data at 0x19e6ae8
extern const char g_text19e6b00[];    // data at 0x19e6b00
