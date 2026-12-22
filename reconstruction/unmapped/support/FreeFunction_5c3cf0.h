// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5c3cf0 Function5c3cf0
// Adapted bodies: none
// Function5c3cf0, LookupResult_5c3cf0, LookupOwner_5c3cf0, value_c8, child_50, ResolveChild_5d26e0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct LookupResult_5c3cf0
{
    std::uint8_t unk_00[0xC8];
    std::uint32_t value_c8;
};

struct LookupOwner_5c3cf0
{
    std::uint8_t unk_00[0x50];
    void* child_50;
};

LookupResult_5c3cf0* ResolveChild_5d26e0(void* a_child);
bool Function5c3cf0(LookupOwner_5c3cf0* a_owner);
