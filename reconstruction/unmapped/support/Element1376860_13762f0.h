// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Element1376860, CopyableText13762f0, Assign, Text, Length, text00, text80: GUESS(low) STANDIN; Element1376860 is the element of unmapped/support/Obj1376860.h, here with its two texts
// Parts12ddcc0, Parts12ddef0, Copier13762f0, CheckRoom, Copy: GUESS(low) STANDIN; the helpers the two Append functions call
#pragma once

#include <cstddef>

#include "../buffers/InlineWideText12ddcc0.h"

struct Copier13762f0
{
    static void Copy(void* a_dest, std::size_t a_destBytes, const void* a_source, std::size_t a_bytes);
};

struct Parts12ddcc0
{
    using Copier = Copier13762f0;
    static void CheckRoom(void* a_text, bool a_ok, const char* a_message);
};

struct Parts12ddef0
{
    using Copier = Copier13762f0;
    static void CheckRoom(void* a_text, bool a_ok, const char* a_message);
};

// The inline text with a copy constructor: the copy starts empty and then appends the other text.
template <std::size_t Capacity, class Parts>
class CopyableText13762f0 : public InlineWideText12ddcc0<Capacity, Parts>
{
public:
    CopyableText13762f0(const CopyableText13762f0& a_other)
    {
        this->length = 0;
        this->inlineText[0] = 0;
        Assign(a_other);
    }

    void Assign(const CopyableText13762f0& a_other)
    {
        this->heap.clear();
        this->Append(a_other.Text(), a_other.Length());
    }

    const wchar_t* Text() const { return this->heap.capacity() > 0 ? this->heap.data() : this->inlineText; }
    std::size_t Length() const { return this->length; }
};

// Two texts; copying it copies both.
struct Element1376860
{
    CopyableText13762f0<0x2F, Parts12ddcc0>  text00;  // 00
    CopyableText13762f0<0xFCF, Parts12ddef0> text80;  // 80
};
static_assert(offsetof(Element1376860, text80) == 0x80, "Element1376860::text80 offset");
static_assert(sizeof(Element1376860) == 0x2040, "Element1376860 size");

// Copies a_source into the raw storage at a_dest.
Element1376860* Construct13762f0(Element1376860* a_dest, const Element1376860& a_source);  // compared: 0x13762f0
