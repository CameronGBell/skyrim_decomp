// Source exposure: mixed (the pinned image listing, RTTI and the included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Details13357b0, EntryGroup13357b0, GroupVector13357b0, Text13357b0, Records13357b0, first, last, endStorage, heap, count, room, a_other, entries, objects, text3E0, text448, records, more, option: GUESS(low) STANDIN; inferred from the operations and layout
// DetailsBase_1335960, OptionalBool_1335960, Part360_1335960, Records1263230, ItemList_1345ec0, Entry_1334ff0, Entry_1335350, OptionalText1334f00, InlineText1334f00: declared and labelled in the included headers.
// Adapted bodies: EntryGroup13357b0 copy follows Records1263230 in unmapped/support/FreeFunction_1263230.h (this project, CC0-1.0).
#pragma once

#include "FreeFunction_1263230.h"
#include "FreeFunction_1335960.h"
#include "ListPair_1345ec0.h"
#include "OptionalText1334f00.h"

struct GroupVector13357b0
{
    GroupVector13357b0(const GroupVector13357b0&);  // callee at 0x1334ff0
    ~GroupVector13357b0();

    Entry_1334ff0** first;
    Entry_1334ff0** last;
    Entry_1334ff0** endStorage;
};

struct EntryGroup13357b0
{
    EntryGroup13357b0(const EntryGroup13357b0& a_other) :
        heap(a_other.heap),
        count(0)
    {
        *this = a_other;
    }
    EntryGroup13357b0& operator=(const EntryGroup13357b0&);  // callee at 0x1337000

    GroupVector13357b0 heap;
    std::size_t count;
    Entry_1334ff0* room[4];
};

template <std::size_t Room>
struct Text13357b0 : OptionalText1334f00<InlineText1334f00<Room>>
{
    Text13357b0(const Text13357b0&);  // callees at 0x1334f00 and 0x126beb0
};

// The record assignment also fills the room following the count.
struct Records13357b0 : Records1263230
{
    Records13357b0(const Records13357b0& a_other) : Records1263230(a_other) {}
    std::aligned_storage_t<0x60, 8> room[4];
};

struct Details13357b0 : DetailsBase_1335960
{
    Details13357b0(const Details13357b0& a_other);

    EntryGroup13357b0 entries;
    ItemList_1345ec0<Entry_1335350*, 4> objects;
    Text13357b0<0x40> text3E0;
    Text13357b0<0x28> text448;
    Records13357b0 records;
    Part360_1335960 more;
    OptionalBool_1335960 option;
};
static_assert(offsetof(Details13357b0, text3E0) == 0x3E0, "text offset");
static_assert(offsetof(Details13357b0, records) == 0x498, "record list offset");
static_assert(offsetof(Details13357b0, option) == 0x678, "option offset");
