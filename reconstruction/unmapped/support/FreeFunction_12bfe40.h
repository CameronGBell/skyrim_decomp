// Source exposure: mixed (community headers, sibling and symbol names through the included files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the pattern follows the merged unmapped/support/FreeFunction_12bdf10, which starts another kind of request on every client.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UserContentKey_12bfe40, unk00, unk04, unk08, unk18: GUESS(low) STANDIN; 0x125ad10 destroys the two strings
// ContentCallback_12bfe40, ContentBatch_12bfe40, OnContent, AddRequest, callback, status, unk44, token, keys, content, kInitialStatus, kNoRequest: GUESS(low) STANDIN; the counterpart of ContentState12c2230 in the merged FreeFunction_12c2230.h, with an array that can take new elements
// CreateContentBatch_12c2230: GUESS(low); the merged CreateContentState12c2230, here with the standard shared pointer as its result
// a_key, a_callback, a_flag, a_status, a_requestId, a_content, a_other: GUESS(low)
// ServiceState_12bfe40, unk00, ready0A, ContentClient_12bfe40, Slot00 to Slot08, RequestContent09, RequestContent0A: GUESS(low) STANDIN
// ContentService_12bfe40, state, clients, unk10, clientCount, RequestAll12bfa00, RequestAll12bfe40: GUESS(low) STANDIN
// Adapted bodies: operator new and CreateContentBatch_12c2230, from CreateBatch_12bdf10 and operator new in the merged unmapped/support/FreeFunction_12bdf10.h (project)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00540000_o2.cpp:6447 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// UserContent12c2190, MemoryManager, BSString, BSTArray, BSTArrayHeapAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <new>

#include "bscore/BSString_10d710.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/MemoryManager.h"
#include "unmapped/support/ElementArray1272850.h"

// The game takes the memory of every new object from its own heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Says which piece of content is asked for.
struct UserContentKey_12bfe40
{
    // Destroys unk18, then unk08.
    ~UserContentKey_12bfe40();  // callee at 0x125ad10

    UserContentKey_12bfe40(const UserContentKey_12bfe40& a_other) :
        unk00(a_other.unk00), unk04(a_other.unk04), unk08(a_other.unk08), unk18(a_other.unk18)
    {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    BSString      unk08;  // 08
    BSString      unk18;  // 18
};
static_assert(sizeof(UserContentKey_12bfe40) == 0x28, "UserContentKey_12bfe40 size");

// Gets the status, the number of the request and the content.
using ContentCallback_12bfe40 = std::function<void(std::uint32_t, std::uint64_t, const UserContent12c2190&)>;

// The requests that were started together, with the callback for when they are done.
struct ContentBatch_12bfe40
{
    static constexpr std::uint32_t kInitialStatus = 153;
    static constexpr std::int64_t  kNoRequest = -1;

    // Starts with no requests and with empty content.
    explicit ContentBatch_12bfe40(ContentCallback_12bfe40 a_callback) :
        callback(a_callback), status(kInitialStatus), token(kNoRequest)
    {}

    void OnContent(std::uint32_t a_status, std::uint64_t a_requestId, const UserContent12c2190& a_content);

    // Notes one more request, whose number also becomes that of the batch.
    void AddRequest(std::int64_t a_requestId)
    {
        keys.Add(a_requestId);
        token = a_requestId;
    }

    ContentCallback_12bfe40                       callback;  // 00
    std::uint32_t                                 status;    // 40
    std::uint32_t                                 unk44;     // 44
    std::int64_t                                  token;     // 48
    BSTArray<std::int64_t, BSTArrayHeapAllocator> keys;      // 50
    UserContent12c2190                            content;   // 68
};
static_assert(offsetof(ContentBatch_12bfe40, token) == 0x48, "ContentBatch_12bfe40::token offset");
static_assert(offsetof(ContentBatch_12bfe40, keys) == 0x50, "ContentBatch_12bfe40::keys offset");

// Makes the shared state of a batch.
std::shared_ptr<ContentBatch_12bfe40> CreateContentBatch_12c2230(ContentCallback_12bfe40 a_callback);

// The merged FreeFunction_12c2230.cpp has the compared function, with its own type for the control block.
inline std::shared_ptr<ContentBatch_12bfe40> CreateContentBatch_12c2230(ContentCallback_12bfe40 a_callback)
{
    return std::make_shared<ContentBatch_12bfe40>(a_callback);
}

struct ServiceState_12bfe40
{
    std::uint8_t unk00[0xA];  // 00
    bool         ready0A;     // 0A
};

// One of the places that content comes from. Both requests return their number.
class ContentClient_12bfe40
{
public:
    virtual void         Slot00();
    virtual void         Slot01();
    virtual void         Slot02();
    virtual void         Slot03();
    virtual void         Slot04();
    virtual void         Slot05();
    virtual void         Slot06();
    virtual void         Slot07();
    virtual void         Slot08();
    virtual std::int64_t RequestContent09(UserContentKey_12bfe40 a_key, ContentCallback_12bfe40 a_callback, bool a_flag);  // 09
    virtual std::int64_t RequestContent0A(UserContentKey_12bfe40 a_key, ContentCallback_12bfe40 a_callback, bool a_flag);  // 0A
};

// Passes requests on to all clients. The merged FreeFunction_12bdf10.h has the same four members in Service_12bdf10.
struct ContentService_12bfe40
{
    std::int64_t RequestAll12bfa00(UserContentKey_12bfe40 a_key, ContentCallback_12bfe40 a_callback, bool a_flag);  // compared: 0x12bfa00
    std::int64_t RequestAll12bfe40(UserContentKey_12bfe40 a_key, ContentCallback_12bfe40 a_callback, bool a_flag);  // compared: 0x12bfe40

    ServiceState_12bfe40*   state;        // 00
    ContentClient_12bfe40** clients;      // 08
    std::uint64_t           unk10;        // 10
    std::uint32_t           clientCount;  // 18
};
static_assert(offsetof(ContentService_12bfe40, clientCount) == 0x18, "ContentService_12bfe40::clientCount offset");
