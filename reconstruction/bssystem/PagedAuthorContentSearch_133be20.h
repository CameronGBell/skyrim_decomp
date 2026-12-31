// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations and further names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::pagedAuthorContentSearch: EXE_RTTI; the template argument of std::_Ref_count_obj in the image
// PagedAuthorContentSearch: GUESS(low) STANDIN; names the unit only
// text, callback, settings, unk410, items: GUESS(low)
// RequestSettings1336dd0: from RequestSettings1336dd0.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// ItemArray133be20, ItemArray133be20::unk00: GUESS(low) STANDIN; the merged bscore/BSTArray_585690.h has the array with its destructor in the class, and the image calls it here
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "bscore/BSFixedString.h"
#include "unmapped/support/RequestSettings1336dd0.h"

// The body of 0x1336dd0, repeated from the unit that owns it: the compiler expands it in the function here.
inline RequestSettings1336dd0::~RequestSettings1336dd0()
{
}

// Names the unit; the class in the image begins with a small letter.
struct PagedAuthorContentSearch
{
};

// An array whose elements have destructors.
struct ItemArray133be20
{
    ~ItemArray133be20();  // callee at 0x585690

    std::uint64_t unk00[3];  // 00
};

namespace BSPlatform
{
    // A search for the content of one author that goes on page by page. The parameter of the callback is not known.
    struct pagedAuthorContentSearch
    {
        BSFixedString             text;           // 000
        std::function<void(int)>  callback;       // 008
        RequestSettings1336dd0    settings;       // 048
        std::uint8_t              unk410[0x510];  // 410
        ItemArray133be20          items;          // 920
    };
    static_assert(offsetof(pagedAuthorContentSearch, items) == 0x920, "pagedAuthorContentSearch::items offset");
}
