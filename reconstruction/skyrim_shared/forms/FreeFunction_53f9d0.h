// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function53f9d0, Owner53f9d0, a_owner, a_key, a_name: GUESS(low) STANDIN; the owner is not identified, only the map at offset 10 is read
// Map5414f0, Shared5414f0, BSFixedString: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/Map5414f0.h"

// An object with a map from an address to a shared object.
struct Owner53f9d0
{
    std::uint8_t            unk00[0x10];  // 00
    Map5414f0<Shared5414f0> map;          // 10
};
static_assert(offsetof(Owner53f9d0, map) == 0x10, "Owner53f9d0::map offset");

// Copies the first string of the object that a_key names to a_name.
bool Function53f9d0(const Owner53f9d0& a_owner, const void* const& a_key, BSFixedString& a_name);  // compared: 0x53f9d0
