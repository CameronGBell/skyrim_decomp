// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the merged headers bscore/BSScrapArray_9c5200.h and bscore/BSTSmartPointer.h, labelled there).
// Code origin: adapted from the merged twin 0x1226870 (bscore/BSScrapArray_1226870) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefObject_4d2b70, Element_4d2b70, Element_6ba3b0, unk00, unk08, unk18: GUESS(low) STANDIN; neither the elements nor the object are identified
// BSScrapArray: from bscore/BSScrapArray_9c5200.h, labelled there
// BSIntrusiveRefCounted, BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
// Adapted bodies: the compared bodies are adapted from the merged twin 0x1226870 (bscore/BSScrapArray_1226870).
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSScrapArray_9c5200.h"
#include "BSTSmartPointer.h"

// A reference counted object with a virtual destructor; nothing else about it is known.
class RefObject_4d2b70 : public BSIntrusiveRefCounted
{
public:
    virtual ~RefObject_4d2b70();  // 00
};

// One element: a smart pointer behind three words that the destructor does not touch.
struct Element_4d2b70
{
    std::uint64_t unk00[3];                    // 00
    BSTSmartPointer<RefObject_4d2b70> unk18;  // 18
};
static_assert(sizeof(Element_4d2b70) == 0x20, "Element_4d2b70 size");

// One element: a smart pointer behind one word that the destructor does not touch.
struct Element_6ba3b0
{
    std::uint64_t unk00[1];                    // 00
    BSTSmartPointer<RefObject_4d2b70> unk08;  // 08
};
static_assert(sizeof(Element_6ba3b0) == 0x10, "Element_6ba3b0 size");
