// Source exposure: mixed (sibling game-code names and body; compared function from the pinned image; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below; adapted bodies listed below from fo4-private@1b765c70.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: CC0-1.0
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount, AnimationObject, Clear: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declarations
// iSize, pBuffer, iAllocSize: GUESS(low)
// BSTArray::~BSTArray: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// Adapted bodies: BSTArray::~BSTArray from fo4-private@1b765c70 src/BSCore/BSTArray.h:292
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:292
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:134 resembles BSTArray::~BSTArray (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

class AnimationObject;
struct BSTSmartPointerIntrusiveRefCount;
template <class T, class R> class BSTSmartPointer;

class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();

    void* pBuffer;
    unsigned int iAllocSize;
};

class BSTArrayBase
{
public:
    ~BSTArrayBase();

    unsigned int iSize;
};

template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    ~BSTArray();
    void Clear(bool abFree);
};

template <class T, class A>
inline BSTArray<T, A>::~BSTArray()
{
    Clear(true);
}
