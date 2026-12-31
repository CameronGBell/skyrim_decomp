// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element58f0e0, unk00, unk04, unk08, unk18: GUESS(low) STANDIN; only what the compared function shows is known
// Element58f0e0::operator=, a_other: labelled in Element58f0e0_58ef50.h
#pragma once

#include "BSTArray_ce0a20.h"
#include "BSString_10d710.h"

#include <cstdint>

// Two numbers and two texts.
struct Element58f0e0
{
    Element58f0e0& operator=(const Element58f0e0& a_other);  // compared: 0x58ef50, in Element58f0e0_58ef50.cpp

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    BSString unk08;       // 08
    BSString unk18;       // 18
};
static_assert(sizeof(Element58f0e0) == 0x28, "the step between two elements");
