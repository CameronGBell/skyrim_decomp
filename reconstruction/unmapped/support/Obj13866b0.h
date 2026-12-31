// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13866b0, Link13866b0, Source13866b0, Counted13866b0, AddRef, refCount, source, counted, link, unk00, unk10, a_source: GUESS(low) STANDIN; the owner class is not identified
// The constructor without a source at 0x1386700 (unmapped/support/Obj1386700.h) clears the same three members and may be of the same class.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// An object that is shared through a count of its uses.
struct Counted13866b0
{
    // Counts one more use.
    void AddRef() { _InterlockedExchangeAdd(&refCount, 1); }  // atomic: uses are counted on several threads

    std::uint64_t unk00;     // 00
    long          refCount;  // 08
};
static_assert(offsetof(Counted13866b0, refCount) == 0x08, "refCount offset");

struct Link13866b0;

// The object a link is made from; it knows its link.
struct Source13866b0
{
    std::uint64_t   unk00;    // 00
    Link13866b0*    link;     // 08
    Counted13866b0* counted;  // 10
};
static_assert(offsetof(Source13866b0, counted) == 0x10, "counted offset");

// Ties itself to a source and shares the counted object of that source.
struct Link13866b0
{
    explicit Link13866b0(Source13866b0* a_source) : source(a_source), counted(nullptr), unk10(0)
    {
        if (a_source) {
            counted = a_source->counted;
            a_source->link = this;
            counted->AddRef();
        }
    }

    Source13866b0*  source;   // 00
    Counted13866b0* counted;  // 08
    std::uint64_t   unk10;    // 10
};
static_assert(sizeof(Link13866b0) == 0x18, "Link13866b0 size");

// A partial view of the class that owns the constructor.
class Obj13866b0
{
public:
    explicit Obj13866b0(Source13866b0* a_source);  // compared: 0x13866b0
    virtual ~Obj13866b0();                         // 00

    Link13866b0 link;  // 08
};
static_assert(offsetof(Obj13866b0, link) == 0x08, "link offset");
