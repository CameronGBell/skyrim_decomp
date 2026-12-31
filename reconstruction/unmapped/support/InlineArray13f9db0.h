// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InlineArray13f9db0, MovedText13f9db0, Clear, DestroyAll, heap, count, inlineItems, a_other, index: GUESS(low) STANDIN; whose texts these are is not known. The merged InlineArray13f9c80.h has the same array of longer texts
// FixedText1271270, Append: from unmapped/buffers/FixedText1271270.h; bnet::impl::StdAllocator: from StdAllocator.h; labelled there
#pragma once

#include <cstddef>
#include <new>
#include <utility>
#include <vector>

#include "../buffers/FixedText1271270.h"
#include "StdAllocator.h"

// A short text that can be moved.
class MovedText13f9db0 : public FixedText1271270
{
public:
    // Copies the characters and leaves a_other empty.
    // noexcept: the exception data of 0x13f9db0 marks it as a function that may not throw. The functions it uses share this.
    MovedText13f9db0(MovedText13f9db0&& a_other) noexcept
    {
        length = 0;
        text[0] = 0;
        Append(a_other.text, a_other.length);
        a_other.length = 0;
        a_other.text[0] = 0;
    }
};
static_assert(sizeof(MovedText13f9db0) == 0x60, "MovedText13f9db0 size");

// A few texts inside the object, or any number of them in a heap block.
class InlineArray13f9db0
{
public:
    // Starts with the texts of a_other, which ends up empty.
    // noexcept: the exception data of 0x13f9db0 marks it as a function that may not throw.
    InlineArray13f9db0(InlineArray13f9db0&& a_other) noexcept;  // compared: 0x13f9db0
    ~InlineArray13f9db0();

    // Takes over the heap block of a_other or moves its texts one by one; a_other ends up empty.
    // noexcept: for the reason given at the constructor.
    InlineArray13f9db0& operator=(InlineArray13f9db0&& a_other) noexcept
    {
        DestroyAll();
        count = 0;
        if (a_other.heap.empty()) {
            for (std::size_t index = 0; index < a_other.count; ++index) {
                new (&inlineItems[index]) MovedText13f9db0(std::move(a_other.inlineItems[index]));
            }
            count = a_other.count;
            a_other.DestroyAll();
        } else {
            heap = std::move(a_other.heap);
            count = a_other.count;
        }
        a_other.count = 0;
        return *this;
    }

    // Ends the texts of the heap block and keeps the block; a text in place needs nothing.
    void DestroyAll()
    {
        if (!heap.empty()) {
            heap.clear();
        }
    }

    std::vector<MovedText13f9db0, bnet::impl::StdAllocator<MovedText13f9db0>> heap;   // 00
    std::size_t                                                               count;  // 18

    // The texts live from when they are added until they are moved away.
    union
    {
        MovedText13f9db0 inlineItems[1];  // 20, the first of count items
    };
};
static_assert(offsetof(InlineArray13f9db0, inlineItems) == 0x20, "inlineItems offset");
