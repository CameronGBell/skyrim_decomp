// Source exposure: binary-analysis (the pinned image listing; HookAllocator12655f0.h).
// Code origin: original reconstruction from the pinned image listing, using std/HookAllocator12655f0.h.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator12655f0: from std/HookAllocator12655f0.h, labelled there
// Function13e0620, InlineText_13e0620, TextView_13e0620, Table_13e0620, FindEntry_13e0d00, g_key_13e0620: GUESS(low) STANDIN
// HasHeap, Clear, Append, heap, length, inlineText, data, a_text, a_count, a_other, a_self, a_key, result, found: GUESS(low)
#pragma once

#include <cstddef>
#include <utility>
#include <vector>

#include "../../std/HookAllocator12655f0.h"

struct InlineText_13e0620
{
    // Initializes an empty inline text buffer.
    InlineText_13e0620()
    {
        Clear();
    }

    // Initializes the text buffer with a_count characters from a_text.
    InlineText_13e0620(const char* a_text, std::size_t a_count)
    {
        Clear();
        Append(a_text, a_count);
    }

    InlineText_13e0620(InlineText_13e0620&&) = default;

    // Replaces this text with a_other's heap buffer or inline characters, leaving a_other empty.
    // noexcept: the target's exception data has a terminate state around this move assignment.
    InlineText_13e0620& operator=(InlineText_13e0620&& a_other) noexcept
    {
        Clear();
        if (a_other.HasHeap()) {
            heap = std::move(a_other.heap);
            length = a_other.length;
        } else {
            Append(a_other.inlineText, a_other.length);
        }
        a_other.Clear();
        return *this;
    }

    // Returns true when the text is backed by the heap buffer.
    bool HasHeap() const
    {
        return heap.capacity() > 0;
    }

    // Empties the text while keeping any existing heap allocation.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    void Append(const char* a_text, std::size_t a_count);  // callee: 0x1318560

    std::vector<char, HookAllocator12655f0<char>> heap;               // 00
    std::size_t                                   length;             // 18
    char                                          inlineText[0x100];  // 20
};
static_assert(sizeof(InlineText_13e0620) == 0x120, "InlineText_13e0620 size");
static_assert(offsetof(InlineText_13e0620, length) == 0x18, "InlineText_13e0620::length offset");
static_assert(offsetof(InlineText_13e0620, inlineText) == 0x20, "InlineText_13e0620::inlineText offset");

struct TextView_13e0620
{
    const char* data;    // 00
    std::size_t length;  // 08
};
static_assert(offsetof(TextView_13e0620, length) == 0x8, "TextView_13e0620::length offset");

struct Table_13e0620
{
    InlineText_13e0620 Function13e0620() const;  // compared: 0x13e0620
};

const TextView_13e0620* FindEntry_13e0d00(const Table_13e0620* a_self, const char* a_key);  // callee: 0x13e0d00

extern const char g_key_13e0620[];
