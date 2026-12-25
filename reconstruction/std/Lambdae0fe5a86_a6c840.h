// Source exposure: mixed (the pinned image listing and its run-time type information; the compiler's standard <functional>; through MemoryManager.h and BSStringT_10d660.h, community headers and sibling game-code names).
// Code origin: explicit instantiation of the compiler's std::_Func_impl_no_alloc; the body of the lambda is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// std::_Func_impl_no_alloc, _Do_call: the toolchain's own <functional>
// Lambdae0fe5a86, Obja6b3e0, owner, capture: from Lambdae0fe5a86_a6c660.h, labelled there
// BSPlatform::BSContentId: from BSContentId.h, labelled there
// Obj58ef50, Function58ef50, Itema6b3e0, unk48, SetContentId, Obja6db30, Functiona6db30, Functiona6d480, Functiona6b3e0, unk00, unk08, unk10, unk44: GUESS(low)
// a_first, a_second, a_contentId, a_result, entry, HandleAnswer, a_lambda, kSuccessa6c840: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "Lambdae0fe5a86_a6c660.h"

// The member of an entry that takes a content id. Its members are not known.
struct Obj58ef50
{
    void Function58ef50(const BSPlatform::BSContentId& a_contentId);  // callee at 0x58ef50, declared only
};

// An entry found by its captured id.
struct Itema6b3e0
{
    std::uint8_t unk00[0x48];  // 00
    Obj58ef50    unk48;        // 48

    // Hands a copy of the id to the member.
    void SetContentId(BSPlatform::BSContentId a_contentId) { unk48.Function58ef50(a_contentId); }
};
static_assert(offsetof(Itema6b3e0, unk48) == 0x48, "Itema6b3e0::unk48 offset");

// The object that takes the two ids of a successful answer, and hears when the owner's count has run out.
struct Obja6db30
{
    void Functiona6db30(BSPlatform::BSContentId a_first, BSPlatform::BSContentId a_second);  // callee at 0xa6db30, declared only
    void Functiona6d480();                                                         // callee at 0xa6d480, declared only
};

// guess: the object that asked for the content.
struct Obja6b3e0
{
    Itema6b3e0* Functiona6b3e0(BSPlatform::BSContentId a_contentId);  // callee at 0xa6b3e0, declared only

    std::uint8_t unk00[0x08];  // 00
    Obja6db30*   unk08;        // 08
    std::uint8_t unk10[0x34];  // 10
    std::int32_t unk44;        // 44
};
static_assert(offsetof(Obja6b3e0, unk44) == 0x44, "Obja6b3e0::unk44 offset");

// The result value of a request that succeeded.
constexpr int kSuccessa6c840 = 0;

// Takes its own copy of the answered id. On success it hands copies of the captured id and of the answered id to the
// owner's object, when there is one, then looks the captured id up and, when an entry is found, hands the entry a copy
// of the answered id. After every result it lowers the owner's count by one, and when the count is zero or below it
// calls a second method of the owner's object, without testing that there is one.
inline void HandleAnswer(const Lambdae0fe5a86& a_lambda, const BSPlatform::BNetResult& a_result, BSPlatform::BSContentId a_contentId)
{
    if (static_cast<int>(a_result) == kSuccessa6c840) {
        if (a_lambda.owner->unk08) {
            a_lambda.owner->unk08->Functiona6db30(a_lambda.capture, a_contentId);
        }
        Itema6b3e0* const entry = a_lambda.owner->Functiona6b3e0(a_lambda.capture);
        if (entry) {
            entry->SetContentId(a_contentId);
        }
    }
    --a_lambda.owner->unk44;
    if (a_lambda.owner->unk44 <= 0) {
        a_lambda.owner->unk08->Functiona6d480();  // NOTE: original does not test unk08 here
    }
}

// The noexcept boundary of docs/code-rules.md, R38, around a function that may throw. guess: the source had it as a noexcept lambda
// that calls an ordinary function; with the body written in the lambda itself, the function does not match.
// noexcept: the target's exception data has a terminate state over the calls.
inline void Lambdae0fe5a86::operator()(const BSPlatform::BNetResult& a_result, std::uint64_t, const BSPlatform::BSContentId& a_contentId) const noexcept
{
    HandleAnswer(*this, a_result, a_contentId);
}
