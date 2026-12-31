// Source exposure: mixed (pinned image listing; StdAllocator from unmapped/support/StdAllocator.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Request_13283c0, InlineText_13283c0, WideText_13283c0, Connection_13283c0, HeaderPair_13283c0, SmallVector_13283c0, Optional_13283c0, PairData_13283c0, CallbackSlot_13283c0, CloseConnection_13d2d70: GUESS(low)
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdAllocator.h"

// Small-buffer narrow string storing short text inline and overflowing to a vector.
template <std::size_t Room>
struct InlineText_13283c0
{
    std::vector<char, bnet::impl::StdAllocator<char>> block;       // 00
    std::size_t                                       length;      // 18
    char                                              room[Room];  // 20
};

// Small-buffer wide string storing short text inline and overflowing to a vector.
template <std::size_t Room>
struct WideText_13283c0
{
    std::vector<wchar_t, bnet::impl::StdAllocator<wchar_t>> block;       // 00
    std::size_t                                             length;      // 18
    wchar_t                                                 room[Room];  // 20
};

// Connection subobject closed during teardown and destroyed out of line.
class Connection_13283c0
{
public:
    ~Connection_13283c0();

    void*                   handle00;  // 000
    void*                   handle08;  // 008
    bool                    secure10;  // 010
    WideText_13283c0<0x100> host18;    // 018
};
static_assert(sizeof(Connection_13283c0) == 0x238, "Connection_13283c0 size");

void CloseConnection_13d2d70(Connection_13283c0* a_connection);  // callee at 0x13d2d70

// Key-value header pair destroyed by the out-of-line destructor at 0x12dc260.
struct HeaderPair_13283c0
{
    ~HeaderPair_13283c0();

    InlineText_13283c0<0x1000> name;   // 0000
    InlineText_13283c0<0x1000> value;  // 1020
};
static_assert(sizeof(HeaderPair_13283c0) == 0x2040, "HeaderPair_13283c0 size");

// Small-capacity array storing up to 16 header pairs inline before spilling to a vector.
struct SmallVector_13283c0
{
    ~SmallVector_13283c0()
    {
        if (heapItems.empty()) {
            for (std::size_t i = 0; i < inlineCount; ++i) {
                inlineItems[i].~HeaderPair_13283c0();
            }
        } else {
            heapItems.clear();
        }
        inlineCount = 0;
    }

    std::vector<HeaderPair_13283c0, bnet::impl::StdAllocator<HeaderPair_13283c0>> heapItems;    // 00
    std::size_t                                                                    inlineCount;  // 18
    union
    {
        HeaderPair_13283c0 inlineItems[16];  // 20
    };
};
static_assert(sizeof(SmallVector_13283c0) == 0x20420, "SmallVector_13283c0 size");

// Value wrapper that tracks presence and runs the element destructor only when engaged.
template <class T>
struct Optional_13283c0
{
    ~Optional_13283c0()
    {
        if (hasValue) {
            value.~T();
            hasValue = false;
        }
    }

    union
    {
        T value;  // 00
    };
    bool hasValue;
};

// Two-word trivially destructible payload stored in an optional member.
struct PairData_13283c0
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};
static_assert(sizeof(PairData_13283c0) == 0x10, "PairData_13283c0 size");

// Callback holder whose destructor clears its handler pointer.
struct CallbackSlot_13283c0
{
    ~CallbackSlot_13283c0()
    {
        handler = nullptr;
    }

    void*        handler;        // 000
    std::uint8_t storage[0x1E0]; // 008
};
static_assert(sizeof(CallbackSlot_13283c0) == 0x1E8, "CallbackSlot_13283c0 size");

// HTTP request object owning optional strings, connection state, headers, and callbacks.
class Request_13283c0
{
public:
    virtual ~Request_13283c0();  // compared: 0x13283c0

    Optional_13283c0<std::uint32_t>            opt08;          // 00008
    Optional_13283c0<InlineText_13283c0<0x80>> opt10;          // 00010
    std::uint64_t                              unkB8;          // 000B8
    Optional_13283c0<InlineText_13283c0<0x80>> optC0;          // 000C0
    std::uint64_t                              unk168;         // 00168
    std::uint64_t                              unk170;         // 00170
    Connection_13283c0                         connection178;  // 00178
    std::uint64_t                              unk3B0;         // 003B0
    InlineText_13283c0<0xFA0>                  url3B8;         // 003B8
    SmallVector_13283c0                        headers1378;    // 01378
    Optional_13283c0<PairData_13283c0>         opt21798;       // 21798
    std::uint64_t                              unk217B0[9];    // 217B0
    CallbackSlot_13283c0                       callback0;      // 217F8
    CallbackSlot_13283c0                       callback1;      // 219E0
    CallbackSlot_13283c0                       callback2;      // 21BC8
    CallbackSlot_13283c0                       callback3;      // 21DB0
};
static_assert(offsetof(Request_13283c0, opt10) == 0x10, "Request_13283c0::opt10 offset");
static_assert(offsetof(Request_13283c0, optC0) == 0xC0, "Request_13283c0::optC0 offset");
static_assert(offsetof(Request_13283c0, connection178) == 0x178, "Request_13283c0::connection178 offset");
static_assert(offsetof(Request_13283c0, url3B8) == 0x3B8, "Request_13283c0::url3B8 offset");
static_assert(offsetof(Request_13283c0, headers1378) == 0x1378, "Request_13283c0::headers1378 offset");
static_assert(offsetof(Request_13283c0, opt21798) == 0x21798, "Request_13283c0::opt21798 offset");
static_assert(offsetof(Request_13283c0, callback0) == 0x217F8, "Request_13283c0::callback0 offset");
static_assert(offsetof(Request_13283c0, callback3) == 0x21DB0, "Request_13283c0::callback3 offset");
