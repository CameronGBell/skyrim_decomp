// Source exposure: mixed (the pinned image listing; names from the included bsscript/TESQuest_3d8d30.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// BSString, BSString::text, BSString::length, BSString::capacity, BSString::Function10d710: from bsscript/TESQuest_3d8d30.h, labelled there
// Owner1174c0::PushBack, Owner1174c0::InsertGrow, begin, end, capacityEnd, g_emptyText1b58020: GUESS(low); g_emptyText1b58020 is the existing tree spelling (bsscript/Script_342c80.h); InsertGrow is the out-of-line growing insert
// Owner1174c0: GUESS(low) STANDIN; only what the code uses is declared (a growable array of BSString)
// a_text, a_where: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bsscript/TESQuest_3d8d30.h"

extern const char g_emptyText1b58020[1];

class Owner1174c0
{
public:
    // guess: appends a copy of the text of a_text when there is room (a missing text becomes the empty string); otherwise hands the append to the growing insert.
    void PushBack(const BSString& a_text);

    // Called but not reconstructed here (0x117910): inserts at a_where after growing the storage.
    void InsertGrow(BSString* a_where, const BSString& a_text);

    BSString* begin;        // 00
    BSString* end;          // 08
    BSString* capacityEnd;  // 10
};