// Source exposure: mixed (the pinned image listing, merged text classes and the public Fallout 4 sibling through CheckedOptional.h).
// Code origin: explicit instances of the merged CheckedOptional destructor with text storage inferred from the flag offsets.
// SPDX-License-Identifier: CC0-1.0
// CheckedOptional, InlineString, InlineText: GUESS(low) STANDIN; partial views from the included headers.
// The 0x60 layouts cannot distinguish these two text classes. Their assignment to the two instances is tentative.
#pragma once

#include "CheckedOptional.h"
#include "InlineString.h"

static_assert(sizeof(InlineText<char, 0x40>) == 0x60, "first optional flag offset");
static_assert(sizeof(InlineString<0x100>) == 0x120, "second optional flag offset");
static_assert(sizeof(InlineString<0x40>) == 0x60, "third optional flag offset");
