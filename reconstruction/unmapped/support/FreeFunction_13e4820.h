// Source exposure: mixed (pinned image listing and type names through the included headers).
// Code origin: reconstruction from the pinned listing and the fixed vector layout in FreeFunction_13e50f0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: operator[] follows PeerList13e4aa0::operator[] in reconstruction/unmapped/support/PeerHub_13e4aa0.h (CC0-1.0).
// EndpointSet13e4820, EndpointList13e4820, Endpoint13e4820, Address13e4820, Link13e4820: GUESS(low) STANDIN; layouts inferred from the copy, append and destruction calls
// Function13e4820, a_set, a_key, a_other, a_index, index, address, link, handles, text: GUESS(low)
// unk00, unk440, entries, heap, count, room, PushBack13e50f0: GUESS(low)
#pragma once

#include "WideTextPair1384030.h"
#include "Connection_13d2c80.h"

struct Address13e4820
{
    Address13e4820(const Address13e4820& a_other);  // 0x1384030
    ~Address13e4820();                             // 0x12f9f40
    bool operator==(const Address13e4820& a_other) const;  // 0x1384690

    WideText1384030 text[2];
    std::uint64_t   unk440;
};

struct Link13e4820
{
    Link13e4820();    // 0x13d2cc0
    ~Link13e4820();   // 0x13d2cf0

    ConnectionHandles13d2c80 handles;
    WideText13d2c80<256>     text;
};

struct Endpoint13e4820
{
    // Pairs the supplied address with a fresh connection.
    explicit Endpoint13e4820(const Address13e4820& a_key) :
        address(a_key)
    {}

    Address13e4820 address;
    Link13e4820    link;
};
static_assert(offsetof(Endpoint13e4820, link) == 0x448, "link offset");
static_assert(sizeof(Endpoint13e4820) == 0x680, "endpoint stride");

struct EndpointList13e4820
{
    // Returns the indexed endpoint, falling back to the first inline slot.
    Endpoint13e4820& operator[](std::size_t a_index)
    {
        if (a_index < count) {
            return !heap.empty() ? *(heap.begin() + a_index) : room[a_index];
        }
        return room[0];
    }

    void PushBack13e50f0(const Endpoint13e4820& a_other);

    std::vector<Endpoint13e4820, bnet::impl::StdAllocator<Endpoint13e4820>> heap;
    std::size_t count;
    Endpoint13e4820 room[20];
};

struct EndpointSet13e4820
{
    std::uint8_t        unk00[0x188];
    EndpointList13e4820 entries;
};
static_assert(offsetof(EndpointSet13e4820, entries) == 0x188, "endpoint table offset");

std::size_t Function13e4820(EndpointSet13e4820& a_set, const Address13e4820& a_key);
