// Source exposure: mixed (the pinned image listing and its strings; CrashLogger PDB names through the included headers).
// Code origin: original, from the pinned image listing; the form of the array functions follows the unit named under Adapted bodies.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: AppendList, AppendArray and AddAll split up what MakeSearchUrl does in reconstruction/bssystem/BookmarkedContentRequest135f330.h:46
// ContentFilters13d22f0, contentType, text, marketplace, hardwarePlatforms, moderationStates: GUESS(low) STANDIN; after the names under which 0x13d22f0 sends the values
// g_name1aed630, g_name1aed650, g_name1af81d8, g_name1af8240: GUESS(low); texts of the image, named by address
// AddAll, AppendArray, AppendList, AppendCategories, AppendStatuses, AppendText, AppendOptionalText, AppendOptionalFlag: GUESS(low)
// T, Room, AddValue, a_array, a_list, a_addValue, a_url, a_name, a_categories, a_category, a_statuses, a_status, a_text, a_flag, value, array: GUESS(low)
// ListFilters13671e0, OptionalValue13671e0, FixedText, InlineText1334f00, OptionalText1334f00, OptionalFlag, RangeList, QueryArray1406210, Open, Close, AddText, AsString, Category135f330, bnet::Url, AppendQuery: declared and labelled in the included headers
// g_true, g_false, g_name1ae0c78, g_name1af60f0, g_separator1b0fde6, GetStatusName13d2ad0: declared and labelled in the included headers
#pragma once

#include "../../bssystem/BookmarkedContentRequest135f330.h"
#include "../../bssystem/QueryArray1406210.h"
#include "../../bssystem/UpdateStatusRequest136e750.h"
#include "ListRequest13671e0.h"
#include "OptionalText1334f00.h"

#include <cstddef>
#include <cstdint>

extern const char g_name1aed630[];  // data at 0x1aed630, the name of a value
extern const char g_name1aed650[];  // data at 0x1aed650, the name of a value
extern const char g_name1af81d8[];  // data at 0x1af81d8, the name of a value
extern const char g_name1af8240[];  // data at 0x1af8240, the name of a value

// What both lists of player-made content can be asked for. The function at 0x13d22f0 writes these values into the path.
struct ContentFilters13d22f0 : public ListFilters13671e0
{
    OptionalText1334f00<InlineText1334f00<0x40>> contentType;        // 160
    OptionalValue13671e0<FixedText<0xC8>>        text;               // 1C8
    OptionalFlag                                 marketplace;        // 2A8
    RangeList<std::uint64_t, 9>                  hardwarePlatforms;  // 2B0
    RangeList<std::uint64_t, 4>                  moderationStates;   // 318
};
static_assert(offsetof(ContentFilters13d22f0, contentType) == 0x160, "ContentFilters13d22f0::contentType offset");
static_assert(offsetof(ContentFilters13d22f0, text) == 0x1C8, "ContentFilters13d22f0::text offset");
static_assert(offsetof(ContentFilters13d22f0, marketplace) == 0x2A8, "ContentFilters13d22f0::marketplace offset");
static_assert(offsetof(ContentFilters13d22f0, moderationStates) == 0x318, "ContentFilters13d22f0::moderationStates offset");
static_assert(sizeof(ContentFilters13d22f0) == 0x358, "ContentFilters13d22f0 size");

// Hands every element of a_list to a_addValue, which writes it into a_array.
template <class T, std::size_t Room, class AddValue>
inline void AddAll(QueryArray1406210& a_array, const RangeList<T, Room>& a_list, AddValue a_addValue)
{
    for (const T& value : a_list) {
        a_addValue(a_array, value);
    }
}

// Adds a list to the query as one array.
template <class T, std::size_t Room, class AddValue>
inline void AppendArray(bnet::Url& a_url, const char* a_name, const RangeList<T, Room>& a_list, AddValue a_addValue)
{
    QueryArray1406210 array;
    array.Open();
    AddAll(array, a_list, a_addValue);
    array.Close();
    a_url.AppendQuery(a_name, array.AsString());
}

// Adds a list to the query; an empty list is left out.
template <class T, std::size_t Room, class AddValue>
inline void AppendList(bnet::Url& a_url, const char* a_name, const RangeList<T, Room>& a_list, AddValue a_addValue)
{
    if (a_list.count) {
        AppendArray(a_url, a_name, a_list, a_addValue);
    }
}

// Adds the names of the categories to the query.
inline void AppendCategories(bnet::Url& a_url, const RangeList<Category135f330, 4>& a_categories)
{
    AppendList(a_url, g_name1ae0c78, a_categories, [](QueryArray1406210& a_array, const Category135f330& a_category) {
        a_array.AddText(a_category.name, g_separator1b0fde6);
    });
}

// Adds the names of the statuses to the query.
inline void AppendStatuses(bnet::Url& a_url, const RangeList<std::uint64_t, 4>& a_statuses)
{
    AppendList(a_url, g_name1af60f0, a_statuses, [](QueryArray1406210& a_array, std::uint64_t a_status) {
        a_array.AddText(GetStatusName13d2ad0(a_status), g_separator1b0fde6);
    });
}

// Adds a text to the query.
// NOTE: original takes the text by value, so it is copied although it is only read.
template <std::size_t Room>
inline void AppendText(bnet::Url& a_url, const char* a_name, InlineText1334f00<Room> a_text)
{
    a_url.AppendQuery(a_name, a_text.Get());
}

// Adds a text to the query when there is one.
template <std::size_t Room>
inline void AppendOptionalText(bnet::Url& a_url, const char* a_name, const OptionalText1334f00<InlineText1334f00<Room>>& a_text)
{
    if (a_text.hasValue) {
        AppendText(a_url, a_name, a_text.value);
    }
}

// Adds a yes or no to the query when there is one.
inline void AppendOptionalFlag(bnet::Url& a_url, const char* a_name, const OptionalFlag& a_flag)
{
    if (a_flag.hasValue) {
        a_url.AppendQuery(a_name, a_flag.value ? g_true : g_false);
    }
}
