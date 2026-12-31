// Source exposure: mixed (type names in the pinned image, through the included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the warning follows WarnNoCallback13a56d0 in the merged unmapped/support/BatchOperation_13a56d0.h (this project).
// SPDX-License-Identifier: CC0-1.0
// HttpClient_13d67d0, ConnectionSource13d67d0, NarrowText13d67d0, GetConnection, Connect, WarnDisabled13d67d0, kWarningLevel13d67d0, kDisabled13d67d0: GUESS(low) STANDIN
// heap, length, local, data, source, number, delegate, host, enabled, port, unk00, unk0D, unkB1, unkBA, unk170, connection, a_which, a_number, a_out, a_connection, a_address, a_url, a_port, a_unused: GUESS(low)
// gLogChannel_20d5020, g_text1b0b868: GUESS(low); data of the image, declared only
// Function13851e0, Function13d2de0: GUESS(low); declared again here with this caller's view of the address
// HttpConnection, WideTextPair1384130, bnet::impl::StdAllocator, Function128c360, Function128c380, Function128c1a0, Owner128c340, Function128c340, Obj12f8170, Function12f8170, Obj12f81e0, Function12f81e0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "HttpConnection_13d2de0.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"
#include "StdAllocator.h"
#include "WideTextPair1384130.h"

extern "C" unsigned int gLogChannel_20d5020;  // data at 0x20d5020, the log channel of the warning below
extern const char       g_text1b0b868[];      // data at 0x1b0b868, the warning that connecting is switched off

// The level that the warning is logged at.
constexpr std::int32_t kWarningLevel13d67d0 = 4;

// What asking for a connection returns while connecting is switched off. guess: the same code that the merged
// HttpConnection_13d2de0.h calls kAlreadyOpen13d2de0.
constexpr std::uint64_t kDisabled13d67d0 = 0x1000000000002;

// Splits a_url into the parts of an address; a_port is used when the text names none.
void Function13851e0(const char* a_url, std::uint16_t a_port, WideTextPair1384130* a_out);  // callee at 0x13851e0

// Opens a_connection to a_address; the merged HttpConnection::Open with this caller's view of the address.
std::uint64_t Function13d2de0(HttpConnection* a_connection, const WideTextPair1384130* a_address, const void* a_unused);  // callee at 0x13d2de0

// Something that hands out connections in place of the client. guess: a replacement that tests install.
class ConnectionSource13d67d0
{
public:
    virtual HttpConnection* GetConnection(const void* a_which, std::int32_t a_number) = 0;  // 00
};

// Text with room for 128 characters in place; longer text lives in the vector.
struct NarrowText13d67d0
{
    // Returns the text: from the vector when it has storage, from inside the object otherwise.
    const char* data() const { return heap.capacity() > 0 ? heap.data() : local; }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;        // 00
    std::size_t                                       length;      // 18
    char                                              local[128];  // 20
};
static_assert(sizeof(NarrowText13d67d0) == 0xA0, "NarrowText13d67d0 size");

// Opens one connection to the host it is set up with and hands it out.
class HttpClient_13d67d0
{
public:
    // Stores the connection in a_out and returns zero, or returns an error code. An installed source is asked first.
    std::uint64_t Connect(const void* a_which, HttpConnection** a_out);  // compared: 0x13d67d0

    std::uint64_t            unk00;       // 000
    std::int32_t             number;      // 008; handed to the source
    bool                     source;      // 00C; guess: whether the source below is used
    std::uint8_t             unk0D[3];    // 00D
    NarrowText13d67d0        host;        // 010; guess: the address that is connected to
    bool                     enabled;     // 0B0
    std::uint8_t             unkB1[7];    // 0B1
    std::uint16_t            port;        // 0B8
    std::uint8_t             unkBA[0xAE]; // 0BA
    ConnectionSource13d67d0* delegate;    // 168
    std::uint64_t            unk170;      // 170; handed to the callee, which does not read it
    HttpConnection           connection;  // 178
};
static_assert(offsetof(HttpClient_13d67d0, host) == 0x10, "HttpClient_13d67d0::host offset");
static_assert(offsetof(HttpClient_13d67d0, enabled) == 0xB0, "HttpClient_13d67d0::enabled offset");
static_assert(offsetof(HttpClient_13d67d0, port) == 0xB8, "HttpClient_13d67d0::port offset");
static_assert(offsetof(HttpClient_13d67d0, delegate) == 0x168, "HttpClient_13d67d0::delegate offset");
static_assert(offsetof(HttpClient_13d67d0, connection) == 0x178, "HttpClient_13d67d0::connection offset");
