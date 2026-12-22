// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd809f0 Functiond809f0
// Adapted bodies: none
// Functiond809f0, BufferOwner_d809f0, data_c8, size_d0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct BufferOwner_d809f0
{
    std::uint8_t unk_00[0xC8];
    const void* data_c8;
    std::uint32_t size_d0;
};

std::uint32_t Functiond809f0(BufferOwner_d809f0* a_owner, void* a_dst, std::uint32_t a_capacity);
