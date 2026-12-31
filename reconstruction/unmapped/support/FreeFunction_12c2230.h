// Source exposure: mixed (the pinned image listing, community, CrashLogger and sibling symbol names through project headers).
// Code origin: original reconstruction using the control block pattern in RefCountObj12c1750.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentState12c2230, ContentCallback12c2230, ContentBlock12c2230: GUESS(low) STANDIN; the neighboring completion handler uses the same callback, keys and payload
// CreateContentState12c2230, callback, status, token, keys, content, a_callback, ContentOwner12c2230, result, state, storage, owner, block, kInitialStatus, kInvalidToken: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../bscore/BSTArray_73c7e0.h"
#include "ElementArray1272850.h"
#include "RefCountObj12c1750.h"

using ContentCallback12c2230 = std::function<void(std::uint32_t, std::uint64_t, const UserContent12c2190&)>;

struct ContentState12c2230
{
    static constexpr std::uint32_t kInitialStatus = 153;
    static constexpr std::uint64_t kInvalidToken = ~std::uint64_t(0);

    // Start with no keys and a default content record.
    explicit ContentState12c2230(ContentCallback12c2230 a_callback)
        : callback(a_callback), status(kInitialStatus), token(kInvalidToken)
    {}

    ContentCallback12c2230 callback;  // 00
    std::uint32_t status;             // 40
    std::uint64_t token;              // 48
    BSTArray<std::uint64_t> keys;     // 50
    UserContent12c2190 content;       // 68
};

class ContentBlock12c2230 : public RefCountBase12c1750
{
public:
    // The control block and its object share one allocation on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Construct the state in the block's storage.
    explicit ContentBlock12c2230(const ContentCallback12c2230& a_callback)
    {
        ::new (&storage) ContentState12c2230(a_callback);
    }

    void Destroy() override;
    void DeleteThis() override;

    std::aligned_storage_t<sizeof(ContentState12c2230), alignof(ContentState12c2230)> storage;  // 10
};

struct ContentOwner12c2230
{
    // Associate the newly constructed state with its control block.
    explicit ContentOwner12c2230(const ContentCallback12c2230& a_callback)
    {
        auto* owner = new ContentBlock12c2230(a_callback);
        state = reinterpret_cast<ContentState12c2230*>(&owner->storage);
        block = owner;
    }

    ~ContentOwner12c2230();

    ContentState12c2230* state;   // 00
    ContentBlock12c2230* block;   // 08
};

ContentOwner12c2230 CreateContentState12c2230(ContentCallback12c2230 a_callback);
