// Source exposure: mixed (sibling game-code names and body; compared function from the pinned image).
// Code origin: loop adapted from the sibling source below. The element layout follows Object11b65c0.h and the cleanup call follows the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// BSTArray, BSTArrayHeapAllocator, QBuffer: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declarations
// DestroyItems, BSPathingLocation, pBuffer, iAllocSize: GUESS(low)
// position, ptr10, ptr18, ptr20, flags28: GUESS(low); from the pathing location lifetime functions at 0x11b65c0 and 0x11b6ab0
#pragma once

class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

    float position[3];
    void* ptr10;
    void* ptr18;
    void* ptr20;
    unsigned int flags28;
};
static_assert(sizeof(BSPathingLocation) == 0x30, "pathing location size");

class BSTArrayHeapAllocator
{
public:
    // Return the start of the allocated storage.
    void* QBuffer() const { return pBuffer; }

    void* pBuffer;
    unsigned int iAllocSize;
};

template <class T, class A>
class BSTArray : public A
{
public:
    void DestroyItems(unsigned int aiStart, unsigned int aiCount);
};

template <class T, class A>
// Release each live element in the requested range without freeing the buffer.
inline void BSTArray<T, A>::DestroyItems(unsigned int aiStart, unsigned int aiCount)
{
    T* pItem = static_cast<T*>(A::QBuffer()) + aiStart;
    for (unsigned int i = 0; i < aiCount; ++i) {
        pItem->~T();
        ++pItem;
    }
}
