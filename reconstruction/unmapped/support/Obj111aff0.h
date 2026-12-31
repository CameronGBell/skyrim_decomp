// Source exposure: mixed (pinned image and the shared hkpCharacterProxy_b9f720.h array helpers, including sibling code and community declarations).
// Code origin: original reconstruction using shared array headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj111aff0, Link111aff0, Point111aff0: STANDIN GUESS(low)
// Function111aff0, Reserve111aff0, position, index, links, size, Resize, points, remap, i, used, capacity, doubled: GUESS(low)
// hkArrayBase, hkLocalArray, hkMemoryAllocator and g_containerHeapAllocator are labelled in the shared headers.
#pragma once
#include "bshavok/hkpCharacterProxy_b9f720.h"
#include <intrin.h>

struct Link111aff0
{
    unsigned short index;
    unsigned char unk02[6];
};

struct Point111aff0
{
    __m128 position;
};

// Grow the array using its heap allocator and element stride.
void Reserve111aff0(hkMemoryAllocator&, void*, int, int);  // callee at 0xaa36f0

struct Obj111aff0
{
    unsigned char unk00[8];
    hkArrayBase<Link111aff0> links;

    // Grow the storage when necessary before changing the array's logical size.
    static void Resize(hkArrayBase<Point111aff0>& points, int size)
    {
        const int capacity = points._capacityAndFlags & points.kCapacityMask;
        if (capacity < size) {
            const int doubled = 2 * capacity;
            Reserve111aff0(g_containerHeapAllocator, &points, size < doubled ? doubled : size, sizeof(Point111aff0));
        }
        points.SetSize(size);
    }

    void Function111aff0(hkArrayBase<Point111aff0>& points);
};
