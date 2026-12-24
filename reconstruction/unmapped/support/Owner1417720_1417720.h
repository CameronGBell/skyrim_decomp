// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1417690 (unmapped/support/Owner1417690_1417690): source copied, names replaced by placeholders.
// Owner1417720, Owner1417720::DeleteObject, Object1417720, Object1417720::ReleaseBlock, Object1417720::Callee1418510, Object1417720::unk00, Element1417720: GUESS(low) STANDIN; only what the function uses is declared
// Allocator3356368, g_allocator3356368, acquire, release: from unmapped/support/Allocator3356368.h, labelled there (included by the .h)
// a_block, a_object: GUESS(low) STANDIN; placeholder names
#pragma once

#include <memory>

#include "Allocator3356368.h"

// guess: the pointed-to type of the shared pointer; nothing about it is known.
struct Element1417720;

// guess: an object that holds a shared pointer; its memory goes back through the allocator hook.
class Object1417720
{
public:
    // Runs the callee on the object, then the shared pointer lets go of what it holds.
    ~Object1417720() { Callee1418510(this); }

    // Gives a block back through the allocator hook when both hooks are set.
    static void ReleaseBlock(void* a_block)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_block);
        }
    }

    // Not reconstructed here; guess: tidies the object before its members are destroyed.
    static void Callee1418510(Object1417720* a_object);  // 0x1418510

    std::shared_ptr<Element1417720> unk00;  // 00
};

class Owner1417720
{
public:
    // Deletes the object; a null pointer does nothing.
    static void DeleteObject(Object1417720* a_object);  // compared: 0x1417720
};
