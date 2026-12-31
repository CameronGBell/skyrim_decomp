// Source exposure: mixed (CrashLogger PDB names; community declarations through the included BSTArray.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the members before 78 follow the merged views in Obj12bdab0_12bdab0.h and RefCountObj12c1750.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; BSTArray::~BSTArray is included from bscore/BSTArray.h, which names its source
// BSPlatform::SearchResultHandler: CRASHLOGGER_PDB(59818@2026.10.24); capitalized from searchResultHandler for the unit name. Declared again, because the merged Obj12bdab0_12bdab0.h has unknown bytes in place of the text, which this destructor frees
// callback, unk40, unk48, result, lastRequestId, requestIds: GUESS(low); as in the merged views
// unk78, Value12c32a0, text: GUESS(low) STANDIN
// BSTArray, BSString: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "../../bscore/BSString_5821b0.h"
#include "../../bscore/BSTArray.h"

// An element of the second array. Its type is not known; the image destroys that array in a function of its own.
struct Value12c32a0;

// noinline: The handler calls the second array destructor out of line at 0x585690.
extern template BSTArray<Value12c32a0>::~BSTArray();  // callee at 0x585690

namespace BSPlatform
{
    // Collects the answers to the requests of one search.
    class SearchResultHandler
    {
    public:
        std::function<void()>   callback;       // 00; the image fixes the size, not the parameters
        std::uint32_t           unk40;          // 40
        std::uint64_t           unk48;          // 48
        std::uint32_t           result;         // 50
        std::uint64_t           lastRequestId;  // 58
        BSTArray<std::uint64_t> requestIds;     // 60
        BSTArray<Value12c32a0>  unk78;          // 78
        BSString                text;           // 90
    };
    static_assert(offsetof(SearchResultHandler, requestIds) == 0x60, "SearchResultHandler::requestIds offset");
    static_assert(offsetof(SearchResultHandler, unk78) == 0x78, "SearchResultHandler::unk78 offset");
    static_assert(offsetof(SearchResultHandler, text) == 0x90, "SearchResultHandler::text offset");
    static_assert(sizeof(SearchResultHandler) == 0xA0, "SearchResultHandler size");
}
