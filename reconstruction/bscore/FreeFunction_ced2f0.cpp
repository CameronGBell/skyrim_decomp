// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 sibling, cited for two resemblances and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xced2f0 InsertLargeBlockced2f0
// CI hash: 0xced2f0 ?InsertLargeBlockced2f0@@YAXPEAPEAUFreeBlock_ced2f0@@PEAU1@@Z
// Adapted bodies: none. Resemblance: the origin check reports RotateLeft and RotateRight as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_1_o2.cpp:881 and :1041 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_1_o2.cpp:881 resembles RotateLeft (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_1_o2.cpp:1041 resembles RotateRight (not opened while drafting; nothing was adapted from it; CC0-1.0)
// kInTree, kSizeMask, kBlack, GetSize, SetFlags, GetParent, SetParent, IsBlack, IsRed, SetRed, SetBlack, RotateLeft, RotateRight, Recolor, FixLeft, FixRight: GUESS(low)
// a_word, a_flags, a_parent, a_grandparent, a_uncle, a_top, riser, middle, parent, size, current, currentSize, found, done, grandparent, uncle, lower: GUESS(low)
#include "FreeFunction_ced2f0.h"

#include <cstdint>

namespace
{
// The size word keeps flags in its highest bits.
constexpr std::uint64_t kInTree = 0x8000000000000000;
constexpr std::uint64_t kSizeMask = 0x1FFFFFFFFFFFFFFF;
// The lowest bit of the parent word tells the colour.
constexpr std::uint64_t kBlack = 1;

// The size of a block without the flags.
inline std::uint64_t GetSize(const FreeBlock_ced2f0* a_block)
{
    return a_block->memSize & kSizeMask;
}

// Sets flags in a size word.
inline void SetFlags(std::uint64_t& a_word, std::uint64_t a_flags)
{
    a_word |= a_flags;
}

// The parent of a block without the colour.
inline FreeBlock_ced2f0* GetParent(const FreeBlock_ced2f0* a_block)
{
    return reinterpret_cast<FreeBlock_ced2f0*>(a_block->parentPtrAndBlackBit & ~kBlack);
}

// Changes the parent and keeps the colour.
inline void SetParent(FreeBlock_ced2f0* a_block, FreeBlock_ced2f0* a_parent)
{
    a_block->parentPtrAndBlackBit &= kBlack;
    a_block->parentPtrAndBlackBit |= reinterpret_cast<std::uint64_t>(a_parent);
}

// Tells whether a block is black.
inline bool IsBlack(const FreeBlock_ced2f0* a_block)
{
    return (a_block->parentPtrAndBlackBit & kBlack) != 0;
}

// Tells whether a block is red.
inline bool IsRed(const FreeBlock_ced2f0* a_block)
{
    return (~a_block->parentPtrAndBlackBit & kBlack) != 0;
}

// Makes a block red.
inline void SetRed(FreeBlock_ced2f0* a_block)
{
    a_block->parentPtrAndBlackBit &= ~kBlack;
}

// Makes a block black.
inline void SetBlack(FreeBlock_ced2f0* a_block)
{
    a_block->parentPtrAndBlackBit |= kBlack;
}

// The image has no function for a rotation: each of the four places that turn a part of the tree holds the whole code.

// Puts the right child of a block in the place of the block, which becomes its left child.
__forceinline void RotateLeft(FreeBlock_ced2f0** a_root, FreeBlock_ced2f0* a_top)
{
    FreeBlock_ced2f0* const riser = a_top->rightChild;
    FreeBlock_ced2f0* const parent = GetParent(a_top);
    FreeBlock_ced2f0* const middle = riser->leftChild;
    riser->leftChild = a_top;
    SetParent(a_top, riser);
    a_top->rightChild = middle;
    if (middle) {
        SetParent(middle, a_top);
    }
    if (!parent) {
        *a_root = riser;
    } else if (parent->leftChild == a_top) {
        parent->leftChild = riser;
    } else {
        parent->rightChild = riser;
    }
    SetParent(riser, parent);
}

// Puts the left child of a block in the place of the block, which becomes its right child.
__forceinline void RotateRight(FreeBlock_ced2f0** a_root, FreeBlock_ced2f0* a_top)
{
    FreeBlock_ced2f0* const riser = a_top->leftChild;
    FreeBlock_ced2f0* const parent = GetParent(a_top);
    FreeBlock_ced2f0* const middle = riser->rightChild;
    riser->rightChild = a_top;
    SetParent(a_top, riser);
    a_top->leftChild = middle;
    if (middle) {
        SetParent(middle, a_top);
    }
    if (!parent) {
        *a_root = riser;
    } else if (parent->rightChild == a_top) {
        parent->rightChild = riser;
    } else {
        parent->leftChild = riser;
    }
    SetParent(riser, parent);
}

// Makes a red parent and uncle black and moves up to the grandparent, which becomes red unless it is the top. Tells whether nothing is left to do.
inline bool Recolor(FreeBlock_ced2f0*& a_block, FreeBlock_ced2f0*& a_parent, FreeBlock_ced2f0* a_grandparent, FreeBlock_ced2f0* a_uncle)
{
    SetBlack(a_parent);
    SetBlack(a_uncle);
    a_parent = GetParent(a_grandparent);
    if (!a_parent) {
        return true;
    }
    a_block = a_grandparent;
    SetRed(a_grandparent);
    return IsBlack(a_parent);
}

// Puts the tree in order around a red parent that is the left child. Tells whether nothing is left to do.
inline bool FixLeft(FreeBlock_ced2f0** a_root, FreeBlock_ced2f0*& a_block, FreeBlock_ced2f0*& a_parent, FreeBlock_ced2f0* a_grandparent)
{
    FreeBlock_ced2f0* const uncle = a_grandparent->rightChild;
    bool done;
    if (uncle && IsRed(uncle)) {
        done = Recolor(a_block, a_parent, a_grandparent, uncle);
    } else {
        if (a_block == a_parent->rightChild) {
            RotateLeft(a_root, a_parent);
            FreeBlock_ced2f0* const lower = a_parent;
            a_parent = a_block;
            a_block = lower;
        }
        SetBlack(a_parent);
        SetRed(a_grandparent);
        RotateRight(a_root, a_grandparent);
        done = true;
    }
    return done;
}

// Puts the tree in order around a red parent that is the right child. Tells whether nothing is left to do.
inline bool FixRight(FreeBlock_ced2f0** a_root, FreeBlock_ced2f0*& a_block, FreeBlock_ced2f0*& a_parent, FreeBlock_ced2f0* a_grandparent)
{
    FreeBlock_ced2f0* const uncle = a_grandparent->leftChild;
    bool done;
    if (uncle && IsRed(uncle)) {
        done = Recolor(a_block, a_parent, a_grandparent, uncle);
    } else {
        if (a_block == a_parent->leftChild) {
            RotateRight(a_root, a_parent);
            FreeBlock_ced2f0* const lower = a_parent;
            a_parent = a_block;
            a_block = lower;
        }
        SetBlack(a_parent);
        SetRed(a_grandparent);
        RotateLeft(a_root, a_grandparent);
        done = true;
    }
    return done;
}
}

// Files a free block under its size in a red-black tree. A block of a size that the tree already has joins the list of that size.
void InsertLargeBlockced2f0(FreeBlock_ced2f0** a_root, FreeBlock_ced2f0* a_block)
{
    std::uint64_t size = a_block->memSize;
    if (!*a_root) {
        a_block->parentPtrAndBlackBit = kBlack;
        SetFlags(a_block->memSize, kInTree);
        a_block->root = a_root;
        a_block->leftChild = nullptr;
        a_block->rightChild = nullptr;
        *a_root = a_block;
        return;
    }

    size &= kSizeMask;
    FreeBlock_ced2f0* parent;
    FreeBlock_ced2f0* current = *a_root;
    bool found = false;
    do {
        parent = current;
        const std::uint64_t currentSize = GetSize(current);
        if (size < currentSize) {
            current = current->leftChild;
        } else if (size > currentSize) {
            current = current->rightChild;
        } else {
            a_block->previousFree = current;
            found = true;
            a_block->nextFree = current->nextFree;
            if (a_block->nextFree) {
                a_block->nextFree->previousFree = a_block;
            }
            current->nextFree = a_block;
        }
    } while (current && !found);
    if (found) {
        return;
    }

    SetFlags(a_block->memSize, kInTree);
    a_block->leftChild = nullptr;
    a_block->rightChild = nullptr;
    a_block->root = a_root;
    a_block->parentPtrAndBlackBit = reinterpret_cast<std::uint64_t>(parent) & ~kBlack;
    if (size < GetSize(parent)) {
        parent->leftChild = a_block;
    } else {
        parent->rightChild = a_block;
    }

    // A red block must not have a red parent.
    if (IsRed(parent)) {
        bool done;
        do {
            FreeBlock_ced2f0* const grandparent = GetParent(parent);
            if (parent == grandparent->leftChild) {
                done = FixLeft(a_root, a_block, parent, grandparent);
            } else {
                done = FixRight(a_root, a_block, parent, grandparent);
            }
        } while (!done);
    }
}
