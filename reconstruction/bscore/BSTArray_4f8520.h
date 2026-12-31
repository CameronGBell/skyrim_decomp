// Source exposure: mixed (the pinned image listing; through the included header: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element4f8520, x, y, z, a_other: GUESS(low) STANDIN; three numbers that start as zero and are copied one at a time, as a point is
// BSTArray, BSTArrayHeapAllocator, BSTArray::SetSize: declared and labelled in the included header
#pragma once

#include "BSTArray_ce0a20.h"

#include <cstdint>

// Three numbers, probably a position. The array at 0x108 of PathingRequestLOS has elements of this size; 0x4f8430 fills it one number at a time.
struct Element4f8520
{
    Element4f8520() :
        x(0.0F),
        y(0.0F),
        z(0.0F)
    {
    }

    Element4f8520(const Element4f8520& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    Element4f8520& operator=(const Element4f8520& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Element4f8520) == 0xC, "the step between two elements");

// The image keeps this member as a function of its own at 0x4f88d0, which 0x4f8430 calls too. Declared only.
template <>
bool BSTArray<Element4f8520, BSTArrayHeapAllocator>::SetSize(std::uint32_t a_size);
