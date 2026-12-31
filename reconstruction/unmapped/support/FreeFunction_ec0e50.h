// Source exposure: mixed (names and body from the sibling decompilation; through BSStringT_3bacf0.h, bscore/FreeFunction_ead250.h and unmapped/support/FreeFunction_ec0f70.h: what those headers name; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Join_ec0e50.
// Join_ec0e50, apDirPathStart, apDirPathEnd, arsReturnPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; the address at the end of the name is added here
// BSStringT_3bacf0, GetLength, Set, _capacity, _data, _size: from unmapped/support/BSStringT_3bacf0.h, labelled there
// FindSeparator_ec1560: from unmapped/support/FreeFunction_ec0f70.h, labelled there
// kSeparator_ead250: from bscore/FreeFunction_ead250.h, labelled there
// NeedsSeparator_ec0e50, a_path, a_length, bNeeded, g_emptyText1b58020: GUESS(low); names chosen here
// uiStartLength, sdirPathEnd, bAddSlash: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
#pragma once

#include "../../bscore/FreeFunction_ead250.h"
#include "BSStringT_3bacf0.h"
#include "FreeFunction_ec0f70.h"

// The text of a string that has none.
extern const char g_emptyText1b58020[];  // external: 0x1b58020

// Joins a directory and the rest of a path in arsReturnPath and returns whether that holds any text.
bool Join_ec0e50(const char* apDirPathStart, const char* apDirPathEnd, BSStringT_3bacf0& arsReturnPath);
