// Source exposure: mixed (the pinned image listing; the sources the included header names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function15ed600, View15ed600, unk00, unk31C, unk320, unk324, a_view, request, it: GUESS(low)
// CreationsRequest, CreationsRequest::Iterator, kId_0, contents: from skyrim/interface/CreationsRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/interface/CreationsRequest.h"

// What shows how much the request with the number 0 brought back; only the members used here are named.
struct View15ed600
{
    std::uint8_t  unk00[0x31C];  // 00
    std::uint32_t unk31C;        // 31C
    std::uint8_t  unk320[4];     // 320
    bool          unk324;        // 324
};
static_assert(offsetof(View15ed600, unk31C) == 0x31C, "View15ed600::unk31C offset");
static_assert(offsetof(View15ed600, unk324) == 0x324, "View15ed600::unk324 offset");

void Function15ed600(View15ed600& a_view);  // compared: 0x15ed600
