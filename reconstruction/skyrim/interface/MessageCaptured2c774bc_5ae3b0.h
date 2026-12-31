// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; F4 sibling; F3 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// MessageCaptured2c774bc: GUESS(low) STANDIN; only what these functions need is declared
// Set, data, capacity, g_emptyText1b58020, Function15bb460, kErrorCode, kMessageID, unk00, name: GUESS(low); offsets and sizes are from the listing
// BNetResult: EXE_RTTI STANDIN; named by the type of the std::function
// BSString::length: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled _size there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 resembles BSString::BSString (found by the origin check after drafting; not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_5_f4.cpp:253 resembles BSString::BSString (found by the origin check after drafting; not opened; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <vector>

// The engine's owning string.
class BSString
{
public:
    BSString(const char* a_text) : data(nullptr), length(0), capacity(0) { Set(a_text, 0); }
    ~BSString();  // callee at 0x10d6a0
    bool Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};

namespace BSPlatform
{
    enum BNetResult : int;
}

extern const char g_emptyText1b58020[];  // data at 0x1b58020
// guess: shows a message whose text takes these arguments
void Function15bb460(std::uint32_t a_id, std::vector<const BSString*>& a_arguments, std::int32_t a_result);  // callee at 0x15bb460

// What the lambda captures.
struct MessageCaptured2c774bc
{
    static constexpr std::int32_t  kErrorCode = -8;  // guess: what the message shows for a failed request
    static constexpr std::uint32_t kMessageID = 60;

    std::uint64_t unk00[3];  // 00
    const char*   name;      // 18

    // noexcept: the target's exception data has a terminate state that covers the calls of this function
    void operator()(BSPlatform::BNetResult a_result, std::uint64_t) const noexcept
    {
        const std::int32_t           code = a_result == 0 ? 0 : kErrorCode;
        std::vector<const BSString*> arguments;
        BSString                     text(name ? name : g_emptyText1b58020);
        arguments.push_back(&text);
        Function15bb460(kMessageID, arguments, code);
    }
};
