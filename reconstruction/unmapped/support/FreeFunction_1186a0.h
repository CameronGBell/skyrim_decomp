// Source exposure: mixed (the pinned image listing; the CommonLibSSE-NG name of the string class; through BSStringT_10c5b0.h, sibling game-code declarations).
// Code origin: written from the pinned image listing; the body and the guard class follow the merged Obj11f940 (0x11f940), here for a string element. Both have the steps of the standard library's std::_Uninitialized_copy_al_unchecked and std::_Uninitialized_backout_al (compiler header xmemory).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name for this instantiation of BSStringT
// BSStringT, DynamicMemoryManagementPol: from the merged header bscore/BSStringT_10c5b0.h, labelled there. It gives the length argument of Set 64 bits; the callee at 0x10d710 reads 32 of them
// Backout1186a0, Backout1186a0::first, ::last, ::allocator, ::Append, ::Release: GUESS(low); the guard class of the merged Obj11f940.h for this element type
// Function1186a0, Callee117ce0: GUESS(low); the callee keeps the name the merged unit Obj118750 gives it
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "../../bscore/BSStringT_10c5b0.h"

// A heap string: the characters, their count and the room for them.
using BSString = BSStringT<char, -1, DynamicMemoryManagementPol>;
static_assert(sizeof(BSString) == 0x10, "BSString size");
static_assert(offsetof(BSString, sLen) == 0x8, "BSString::sLen offset");
static_assert(offsetof(BSString, sMaxLen) == 0xA, "BSString::sMaxLen offset");

// Destroys the strings in [a_first, a_last).
// noexcept: the function has a terminate state of its own: an exception from its release call ends in std::terminate,
// so none leaves it. The merged Obj118750.h and Obj117490.h declare it without noexcept, so they are not included.
void Callee117ce0(void* a_first, void* a_last) noexcept;  // callee at 0x117ce0

// Destroys what has been built so far unless the range is released. The merged Obj118750 is a view of this same object, and
// its Function118750 is this destructor.
class Backout1186a0
{
public:
    Backout1186a0(BSString* a_dest, std::allocator<BSString>& a_allocator) :
        first(a_dest), last(a_dest), allocator(a_allocator)
    {}

    ~Backout1186a0() { Callee117ce0(first, last); }  // 0x118750, compared in Obj118750

    void Append(const BSString& a_value)
    {
        ::new (static_cast<void*>(last)) BSString(a_value);
        ++last;
    }

    BSString* Release()
    {
        first = last;
        return last;
    }

    BSString* first;      // 00
    BSString* last;       // 08
    // Only stored, as in the library's own guard; its type is taken from there.
    std::allocator<BSString>& allocator;  // 10
};
static_assert(sizeof(Backout1186a0) == 0x18, "Backout1186a0 size");

// Copies [a_first, a_last) into raw storage at a_dest and returns the end of the copies.
BSString* Function1186a0(const BSString* a_first, const BSString* a_last, BSString* a_dest,
                         std::allocator<BSString>& a_allocator);  // compared: 0x1186a0
