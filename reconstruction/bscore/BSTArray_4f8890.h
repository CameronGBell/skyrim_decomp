// Source exposure: mixed (sibling game-code names and body, through a matched unit; community headers; the pinned image listing).
// Code origin: adapted from the sibling BSTArray::ConstructDefaultItems body, through the matched 0x1272400 (reconstruction/bscore/BSTArray_1272400.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstructDefaultItems, QBuffer, aiStart, aiCount: SIBLING(fo4-private@1b765c70, author-permission)
// pAllocator, pBuffer: GUESS(low); the names are those of reconstruction/bsshader/ShadowSceneNode.h
// Element4f8890, Element1593bb0, x, y, z: STANDIN GUESS(low); three floats that start as zero, as a point does
// A, pItem: GUESS(low)
// i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// Adapted bodies: BSTArray::ConstructDefaultItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission)
#pragma once

#include <cstdint>
#include <new>

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    // The elements.
    void* QBuffer() const { return pBuffer; }

    void* pBuffer;  // 00
};

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // The elements.
    void* QBuffer() const { return pBuffer; }

    void* pAllocator;  // 00
    void* pBuffer;     // 08
};

template <class T, class A>
class BSTArray : public A
{
public:
    // Builds aiCount elements from aiStart on.
    void ConstructDefaultItems(std::uint32_t aiStart, std::uint32_t aiCount)
    {
        T* pItem = static_cast<T*>(A::QBuffer()) + aiStart;
        for (std::uint32_t i = 0; i < aiCount; ++i) {
            new (pItem) T;
            ++pItem;
        }
    }
};

// The elements of the two arrays.
struct Element4f8890
{
    Element4f8890() :
        x(0.0F),
        y(0.0F),
        z(0.0F)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Element1593bb0
{
    Element1593bb0() :
        x(0.0F),
        y(0.0F),
        z(0.0F)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
