// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13cbc40 (unmapped/support/Owner13cbc40_13cbc40): source copied, names replaced by placeholders.
// Owner13cbcf0, Element13cbcf0, Array13cbcf0, Array13cbcf0::ReleaseBlock, Array13cbcf0::DestroyElement, Owner13cbcf0::DeleteArray, first, last, end, unk00: GUESS(low) STANDIN; only what the function uses is declared
// Allocator3356368, g_allocator3356368, acquire, release: from unmapped/support/Allocator3356368.h, labelled there (included by the .h)
// a_array, a_block, a_element, it, stop: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "Allocator3356368.h"

// guess: an element of unknown contents; only its size is known.
class Element13cbcf0
{
public:
    // Not reconstructed here; guess: destroys the element.
    ~Element13cbcf0();  // 0x13cc9b0

    std::uint64_t unk00[166];  // 00
};
static_assert(sizeof(Element13cbcf0) == 0x530, "Element13cbcf0 size");

// guess: an array of elements kept as three pointers whose memory, and the array's own, go back through the allocator hook.
class Array13cbcf0
{
public:
    // Destroys the elements, gives their block back when both hooks are set, and clears the three pointers.
    ~Array13cbcf0()
    {
        if (first) {
            Element13cbcf0* const stop = last;
            for (Element13cbcf0* it = first; it != stop; ++it) {
                DestroyElement(it);
            }
            ReleaseBlock(first);
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    // Gives a block back through the allocator hook when both hooks are set.
    static void ReleaseBlock(void* a_block)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_block);
        }
    }

    // Destroys the element unless the pointer is null.
    static void DestroyElement(Element13cbcf0* a_element)
    {
        if (a_element) {
            a_element->~Element13cbcf0();
        }
    }

    Element13cbcf0* first;  // 00
    Element13cbcf0* last;   // 08
    Element13cbcf0* end;    // 10
};

class Owner13cbcf0
{
public:
    // Deletes the array, destroying its elements first; a null pointer does nothing.
    static void DeleteArray(Array13cbcf0* a_array);  // compared: 0x13cbcf0
};
