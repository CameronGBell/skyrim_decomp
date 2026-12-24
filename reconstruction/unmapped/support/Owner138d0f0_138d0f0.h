// Source exposure: mixed (the pinned image listing; names from unmapped/support/Allocator3356368.h, which the .cpp includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1280660 (unmapped/support/Owner1280660_1280660): source copied, names replaced by placeholders.
// Owner138d0f0, Owner138d0f0::Detach, Base138d0f0, Derived138d0f0, Unk_00, first, second, a_source: GUESS(low); placeholder names, the real classes are unidentified
// Allocator3356368, g_allocator3356368, acquire: from unmapped/support/Allocator3356368.h (included by the .cpp), labelled there
#pragma once

#include <new>

class Base138d0f0;

// A holder of two words that hands them over to a new heap object.
class Owner138d0f0
{
public:
    // Moves both words into a new heap object and empties this one.
    Base138d0f0* Detach();  // compared: 0x138d0f0

    void* first;   // 00
    void* second;  // 08
};

// Base of the heap object that Detach returns; only its table and two words are used.
class Base138d0f0
{
public:
    // Starts both words empty, then takes the words of a_source and leaves it empty.
    Base138d0f0(Owner138d0f0& a_source)
        : first(nullptr), second(nullptr)
    {
        first = a_source.first;
        second = a_source.second;
        a_source.first = nullptr;
        a_source.second = nullptr;
    }

    // The slot the table holds; not reconstructed here.
    virtual void Unk_00();

    void* first;   // 08
    void* second;  // 10
};

// The object Detach creates.
class Derived138d0f0 : public Base138d0f0
{
public:
    // Passes a_source on to the base.
    Derived138d0f0(Owner138d0f0& a_source)
        : Base138d0f0(a_source)
    {
    }

    // Overrides the slot of the base; not reconstructed here.
    void Unk_00() override;
};
