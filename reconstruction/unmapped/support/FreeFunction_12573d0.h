// Source exposure: binary-analysis (the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12573d0, Owner_12573d0, Submit_12573d0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Owner_12573d0
{
    std::uint8_t unk00[0x9];  // 00
    bool         enabled09;   // 09
};
static_assert(offsetof(Owner_12573d0, enabled09) == 0x9, "Owner_12573d0::enabled09 offset");

std::int64_t Submit_12573d0(void* const& a_arg, std::function<void()> a_callback);  // callee at 0x12ba6e0

std::int64_t Function12573d0(Owner_12573d0* a_self, void* a_arg, std::function<void()> a_callback);  // compared: 0x12573d0
