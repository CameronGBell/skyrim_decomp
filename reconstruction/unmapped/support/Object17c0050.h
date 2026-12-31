// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BlockAllocator, BlockPool, Allocate, Free, BlockSize, allocateBlock, free, storage, available,
// readIndex, writeIndex, g_object335b660: GUESS(high); from pool operations at 0x1471300 and 0x1471350
// Object17c0050: GUESS(high); unit-local tag for BlockPool
#pragma once

class BlockAllocator
{
public:
    virtual void* Allocate() = 0;    // 00
    virtual void Free(void*) = 0;    // 01
    virtual int BlockSize() = 0;     // 02
    virtual ~BlockAllocator() {}     // 03
};

class Object17c0050 : public BlockAllocator
{
public:
    Object17c0050()
        : allocateBlock(AllocateBlock), free(FreeBlock),
          available{ storage[0], storage[1], storage[2] }, readIndex(0), writeIndex(0)
    {}

    void* Allocate() override;
    void Free(void*) override;
    int BlockSize() override;

private:
    static void* AllocateBlock(unsigned long long);  // 0x1471400
    static void FreeBlock(void*);                    // 0x1471410

    void* (*allocateBlock)(unsigned long long);
    void (*free)(void*);
    unsigned char storage[3][0x28000];
    void* available[3];
    int readIndex;
    int writeIndex;
};
using BlockPool = Object17c0050;
static_assert(sizeof(BlockPool) == 0x78038, "pool size");

extern BlockPool g_object335b660;
