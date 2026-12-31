// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included ServiceRequest.h reaches headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Params12e9730, Response12e9730, Callback12e9730, Function12e9730, unk00, size, data, unk18, digest, a_params, a_callback: GUESS(low)
// Upload12e9730, HeaderList12e9730, Add, first, last, limit, count, storage, headers, a_header: GUESS(low) STANDIN
// DigestText12e9730, Get, heap, length, inlineText, MakeDigest_133e940, a_data, a_size, a_mode: GUESS(low) STANDIN; the layout of the merged FreeFunction_133e940.h, whose text leaves out the way its block is freed
// FailRequest_12db100, a_result, Submit_12f0ba0, a_upload, g_digestHeader20d5e08: GUESS(low)
// bnet::UniquePtr: from UniquePtr.h, labelled there; bnet::Callback, bnet::HttpResponseInfo: from Callback.h, labelled there; bnet::AsyncOperationProxy, IsReady_12fce70, kNotReady: from FreeFunction_12e0960.h, labelled there
// Header_13d3060: from HeaderOwner_13d3060.h, labelled there
// StdAllocator12dba20: from std/StdVector12dba20.h, labelled there
// Adapted bodies: none; Get is the merged DigestText_133e940::Get
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "std/StdVector12dba20.h"
#include "unmapped/support/FreeFunction_12e0960.h"
#include "unmapped/support/HeaderOwner_13d3060.h"

// What is to be sent.
struct Params12e9730
{
    std::uint64_t unk00;   // 00
    std::size_t   size;    // 08
    const void*   data;    // 10
    std::uint64_t unk18;   // 18
    const char*   digest;  // 20, the digest of the data, or null when it is still to be made
};

class Response12e9730;
using Callback12e9730 = bnet::Callback<bnet::UniquePtr<Response12e9730>, bnet::HttpResponseInfo>;

// A list of headers with room for 16 in place.
class HeaderList12e9730
{
public:
    HeaderList12e9730() : first(nullptr), last(nullptr), limit(nullptr), count(0) {}
    ~HeaderList12e9730();  // callee at 0x1293bc0

    void Add(Header_13d3060&& a_header);  // callee at 0x12ea460

    Header_13d3060* first;                                 // 00
    Header_13d3060* last;                                  // 08
    Header_13d3060* limit;                                 // 10
    std::size_t     count;                                 // 18
    std::uint8_t    storage[16 * sizeof(Header_13d3060)];  // 20
};

// The parameters as they are handed on, with the headers of the request.
struct Upload12e9730
{
    std::uint64_t     unk00;    // 00
    std::size_t       size;     // 08
    const void*       data;     // 10
    std::uint64_t     unk18;    // 18
    HeaderList12e9730 headers;  // 20
};
static_assert(offsetof(Upload12e9730, headers) == 0x20, "Upload12e9730::headers offset");

// The text of a digest, in place or on the heap.
struct DigestText12e9730
{
    // Returns the text that is in use.
    const char* Get() const { return heap.capacity() > 0 ? heap.data() : inlineText; }

    std::vector<char, StdAllocator12dba20<char>> heap;              // 00
    std::size_t                                  length;            // 18
    char                                         inlineText[0x48];  // 20
};
static_assert(sizeof(DigestText12e9730) == 0x68, "DigestText12e9730 size");

DigestText12e9730 MakeDigest_133e940(const void* a_data, std::size_t a_size, std::uint32_t a_mode);  // callee at 0x133e940

// Makes the proxy of a request that failed and queues its callback. The merged Obj12db100.h has the function with stand-in types.
bnet::AsyncOperationProxy FailRequest_12db100(std::uint64_t a_result, bnet::UniquePtr<Callback12e9730>&& a_callback);  // callee at 0x12db100

bnet::AsyncOperationProxy Submit_12f0ba0(const Upload12e9730& a_upload, const Callback12e9730& a_callback);  // callee at 0x12f0ba0

extern const wchar_t* const g_digestHeader20d5e08;  // data at 0x20d5e08, guess: the name of the header with the digest

bnet::AsyncOperationProxy Function12e9730(const Params12e9730& a_params, const Callback12e9730& a_callback);  // compared: 0x12e9730
