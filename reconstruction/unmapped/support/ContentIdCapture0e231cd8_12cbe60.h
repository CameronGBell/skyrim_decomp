// Source exposure: mixed (the pinned image listing and its run-time type information; through BSString_10d710.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ContentIdCapture0e231cd8: GUESS(low) STANDIN; only what these functions need is declared
// result, contentId: GUESS(low); offsets and sizes are from the listing
// BNetResult, BSContentId: EXE_RTTI STANDIN; named by the type of the std::function
// unk00, unk04, unk08, unk18: GUESS(low); the members of BSContentId
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "bscore/BSString_10d710.h"

namespace BSPlatform
{
    enum BNetResult : int;
    // Names one piece of content.
    class BSContentId
    {
    public:
        BSContentId(const BSContentId& a_other);  // callee at 0x584b00
        ~BSContentId();                           // callee at 0x125ad10

        std::uint32_t unk00;  // 00
        std::uint32_t unk04;  // 04
        BSString      unk08;  // 08
        BSString      unk18;  // 18
    };
}

// What the lambda captures.
struct ContentIdCapture0e231cd8
{
    BSPlatform::BNetResult*  result;     // 00
    BSPlatform::BSContentId* contentId;  // 08

    void operator()(BSPlatform::BNetResult a_result, std::uint64_t, BSPlatform::BSContentId a_contentId) const
    {
        *result = a_result;
        if (a_result == 0) {
            *contentId = a_contentId;
        }
    }
};
