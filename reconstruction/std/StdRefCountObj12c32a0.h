// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <memory>; through unmapped/support/BSUserContent.h, community headers).
// Code origin: explicit instantiation of the compiler's std::_Ref_count_obj; the members of the held class are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::_Ref_count_obj, _Destroy: the toolchain's own <memory>
// BSPlatform::searchResultHandler: EXE_RTTI STANDIN; the type held by the control block, members read from its destruction
// BSTArray, BSStringT_5f8e60: from bscore/BSTArray.h and unmapped/support/BSUserContent.h, labelled there
// StdRefCountObj12c32a0: GUESS(low); the unit's name
// onResults, unk40, entries, contents, unk90: GUESS(low); the signature of onResults and the element type of entries are not known
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "../bscore/BSTArray.h"
#include "../unmapped/support/BSUserContent.h"

// Names the unit; the function is a member of the std::_Ref_count_obj instance of the .cpp.
struct StdRefCountObj12c32a0
{
};

// The destructor of an array of content, which also destroys the elements.
template <>
BSTArray<BSPlatform::BSUserContent>::~BSTArray();  // callee at 0x585690, declared only

namespace BSPlatform
{
    // The object that the shared control block holds. Its destructor is the one the compiler makes from its members:
    // it destroys unk90 and contents, then entries (a heap block that is there is freed and the count set to zero, then the
    // two bases are destroyed) and last onResults.
    class searchResultHandler
    {
    public:
        std::function<void()> onResults;  // 00
        std::uint8_t          unk40[0x20];  // 40
        BSTArray<void*>       entries;  // 60
        BSTArray<BSUserContent> contents;  // 78
        BSStringT_5f8e60      unk90;  // 90
    };
    static_assert(offsetof(searchResultHandler, entries) == 0x60, "searchResultHandler::entries offset");
    static_assert(offsetof(searchResultHandler, unk90) == 0x90, "searchResultHandler::unk90 offset");
}
