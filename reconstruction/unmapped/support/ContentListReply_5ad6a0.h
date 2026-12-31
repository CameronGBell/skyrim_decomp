// Source exposure: mixed (the pinned image listing; the merged FreeFunction_5971f0).
// Code origin: original reconstruction from the pinned image listing; the notice follows the merged unmapped/support/FreeFunction_5971f0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the notice at the end, from the merged unmapped/support/FreeFunction_5971f0.cpp
// ContentListReply_5ad6a0, RefreshContent586cf0, kEvent, kNoContent: GUESS(low)
// BSPlatform, BSUserContent, Content125ac80, String_5971f0, CopySecondText_5971f0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSUserContent_584ba0.h"
#include "FreeFunction_5971f0.h"

void RefreshContent586cf0(BSPlatform::BSUserContent& a_content);  // callee at 0x586cf0

// Takes the answer to a request for the content of one key.
class ContentListReply_5ad6a0
{
public:
    static constexpr std::uint32_t kEvent = 64;
    static constexpr std::int32_t  kNoContent = -10;

    void operator()(std::uint32_t a_result, std::uint64_t a_requestId, const BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>& a_contents) const;  // compared: 0x5ad6a0

    Content125ac80 content;  // 00
};
