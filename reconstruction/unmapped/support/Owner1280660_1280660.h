// Source exposure: mixed (the pinned image listing; names from unmapped/support/Allocator3356368.h, which the .cpp includes).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1280660, Owner1280660::Detach, Base1280660, Derived1280660, Unk_00, first, second, a_source: GUESS(low); placeholder names, the real classes are unidentified
// Allocator3356368, g_allocator3356368, acquire: from unmapped/support/Allocator3356368.h (included by the .cpp), labelled there
#pragma once

#include <new>

class Base1280660;

// A holder of two words that hands them over to a new heap object.
class Owner1280660
{
public:
    // Moves both words into a new heap object and empties this one.
    Base1280660* Detach();  // compared: 0x1280660

    void* first;   // 00
    void* second;  // 08
};

// Base of the heap object that Detach returns; only its table and two words are used.
class Base1280660
{
public:
    // Starts both words empty, then takes the words of a_source and leaves it empty.
    Base1280660(Owner1280660& a_source)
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
class Derived1280660 : public Base1280660
{
public:
    // Passes a_source on to the base.
    Derived1280660(Owner1280660& a_source)
        : Base1280660(a_source)
    {
    }

    // Overrides the slot of the base; not reconstructed here.
    void Unk_00() override;
};
