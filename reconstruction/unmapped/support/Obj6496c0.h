// Source exposure: mixed (the pinned image listing; through BSUserContent.h and bscore/BSTArray.h, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj6496c0, Function6496c0, callback, a_result, pending, kNoRequest: GUESS(low); owner unknown
// unk00, unk48, unkC8, unkD0: GUESS(low); only unkC8's width and reset value are read here
// Obj64a830, Function64a830, a_content, contents, expectedCount: GUESS(low)
// BSTArray, BSPlatform::BSUserContent: from bscore/BSTArray.h and BSUserContent.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/BSTArray.h"
#include "BSUserContent.h"

// The array of the contents received so far, with the function that takes one more by value.
struct Obj64a830 : public BSTArray<BSPlatform::BSUserContent>
{
    void Function64a830(BSPlatform::BSUserContent a_content);  // callee at 0x64a830, declared only
};
static_assert(sizeof(Obj64a830) == 0x18, "Obj64a830 size");

// The owner of a one-shot completion callback that takes a result code and a count.
class Obj6496c0
{
public:
    static constexpr std::int64_t kNoRequest = -1;

    // If a callback is set, clears it and then calls it once with a_result and the total count. Always resets unkC8.
    void Function6496c0(std::uint32_t a_result);  // compared: 0x6496c0

    std::uint64_t unk00;                                       // 00
    std::function<void(std::uint32_t, std::uint32_t)> callback;  // 08
    std::uint8_t  unk48[0x80];                                 // 48
    std::int64_t  unkC8;                                       // C8
    std::uint8_t  unkD0[0x4];                                  // D0
    std::uint32_t expectedCount;                               // D4
    Obj64a830     contents;                                    // D8
};
static_assert(offsetof(Obj6496c0, unkC8) == 0xC8, "unkC8 offset");
static_assert(offsetof(Obj6496c0, contents) == 0xD8, "contents offset");
