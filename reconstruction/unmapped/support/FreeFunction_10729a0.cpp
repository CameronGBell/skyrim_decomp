// Source exposure: mixed (the pinned image listing, community headers and the Fallout 3, New Vegas and Fallout 4 siblings through the included headers).
// Code origin: the lookup by name is written from the pinned image listing; HashKey is adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10729a0 HasNamedObject_10729a0
// Adapted bodies: HashKey in the header follows the Fallout 4 overloads via bscore/BSTHashMap4b6800.h (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "FreeFunction_10729a0.h"

// Tells whether the table has an entry for a name.
// NOTE: a quirk of the original. The table hashes the text of a name but compares names by their address.
bool HasNamedObject_10729a0(const char* a_name)
{
    NiPointer<NiRefObject> value;
    return g_namedObjects20d1e70.Lookup(a_name, value);
}
