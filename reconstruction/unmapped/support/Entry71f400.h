// Source exposure: mixed (community headers; the 2013 map's function names; the pinned image listing).
// Code origin: another instance of the array removal in 0x663f70 (unmapped/support/BSTArray663f70), whose header is included
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entry71f400, Entry71f400::unk00, Entry71f400::object: GUESS(low); only the size of the element and the reference in it are known
// BSTArray663f70, BSTArrayIterator663f70, NiPointer, NiRefObject: from the included headers, labelled there
// Adapted bodies: none in this file; the array comes from BSTArray663f70.h
#pragma once

#include <cstdint>

#include "BSTArray663f70.h"
#include "../../gamebryo/nimain/NiPointer.h"

// An array element with one counted object.
struct Entry71f400
{
    std::uint64_t          unk00;   // 00
    NiPointer<NiRefObject> object;  // 08
};
static_assert(sizeof(Entry71f400) == 0x10, "Entry71f400 size");
