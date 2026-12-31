// Source exposure: mixed (the pinned image listing, RTTI and the included project headers).
// Code origin: original reconstruction from the pinned image listing; the request follows the merged unmapped/support/FreeFunction_1335960.h, its details the merged Details13357b0.h.
// SPDX-License-Identifier: CC0-1.0
// Request1335f10, Request1335f10::Request1335f10, name, callback, details, array, unk698, state, kind, a_callback, a_details, a_requestId, a_kind, a_name: GUESS(low) STANDIN
// Details1335f10, settings, entries, text398, text400, records, more, option, a_other: GUESS(low) STANDIN; the parts of Details13357b0 without its first option and its list of objects
// EntryGroup13357b0, Text13357b0, Records13357b0, Settings_1335960, Part360_1335960, OptionalBool_1335960, FixedString_1335960, Array_1335960: from Details13357b0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "Details13357b0.h"

// What a request asks for.
class Details1335f10
{
public:
    Details1335f10(const Details1335f10& a_other) :
        settings(a_other.settings),
        entries(a_other.entries),
        text398(a_other.text398),
        text400(a_other.text400),
        records(a_other.records),
        more(a_other.more),
        option(a_other.option)
    {}
    ~Details1335f10();

    Settings_1335960     settings;  // 000
    EntryGroup13357b0    entries;   // 358
    Text13357b0<0x40>    text398;   // 398
    Text13357b0<0x28>    text400;   // 400
    Records13357b0       records;   // 450
    Part360_1335960      more;      // 5F0
    OptionalBool_1335960 option;    // 630
};
static_assert(offsetof(Details1335f10, text398) == 0x398, "Details1335f10::text398 offset");
static_assert(offsetof(Details1335f10, text400) == 0x400, "Details1335f10::text400 offset");
static_assert(offsetof(Details1335f10, option) == 0x630, "Details1335f10::option offset");

// guess: a request to an online service that runs until its callback is called.
class Request1335f10
{
public:
    Request1335f10(std::function<void()> a_callback, const Details1335f10& a_details, std::uint32_t a_requestId, std::uint32_t a_kind, const char* a_name);  // compared: 0x1335f10

    FixedString_1335960   name;      // 000
    std::function<void()> callback;  // 008
    Details1335f10        details;   // 048
    Array_1335960         array;     // 680
    std::uint64_t         unk698;    // 698
    std::uint64_t         state;     // 6A0
    std::uint32_t         kind;      // 6A8
};
static_assert(offsetof(Request1335f10, details) == 0x48, "Request1335f10::details offset");
static_assert(offsetof(Request1335f10, state) == 0x6A0, "Request1335f10::state offset");
