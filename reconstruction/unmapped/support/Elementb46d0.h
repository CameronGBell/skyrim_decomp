// Source exposure: mixed (the pinned image listing; the sibling decompilation momusdigital/f4_decomp; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing, except the members text, argumentCount, lineCount and isCommand, which are adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed (CC0-1.0); the unit has the form of its twin 0x7870 (unmapped/support/Element7870), with this array's own element and address.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Elementb46d0, Elementb46d0::~Elementb46d0, Elementb46d0::name: GUESS(low)
// Elementb46d0::text, Elementb46d0::argumentCount, Elementb46d0::lineCount, Elementb46d0::isCommand: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the names with a prefix for the type
// BSString: from bscore/BSString.h, labelled there
// BSTArray_ce0cb0: from bscore/BSTArray_ce0cb0.h, labelled there
// Adapted bodies: only in the .cpp (the definition of the static array, from its twin 0x7870); this header defines no function.
#pragma once

#include "../../bscore/BSString.h"
#include "../../bscore/BSTArray_ce0cb0.h"

#include <cstdint>

// A macro of the console: a name, the text it stands for and how it is to be called.
struct Elementb46d0
{
    ~Elementb46d0();  // declared only

    BSString     name;           // 00
    BSString     text;           // 10; what the name stands for
    std::int32_t argumentCount;  // 20
    std::int32_t lineCount;      // 24
    bool         isCommand;      // 28; the name is stored with one character before it
};
static_assert(sizeof(Elementb46d0) == 0x30, "Elementb46d0 size");
