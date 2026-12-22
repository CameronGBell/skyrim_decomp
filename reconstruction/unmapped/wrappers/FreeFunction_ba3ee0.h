// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionba3ee0, Pairba3ee0, Calleeba3ee0, idx00, unk04, ptrs08: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Pairba3ee0
{
    std::int32_t idx00;
    std::uint32_t unk04;
    void* ptrs08[2];
};
static_assert(offsetof(Pairba3ee0, ptrs08) == 8, "ptrs08 offset");

void Calleeba3ee0(void* a_base, void* a_other, std::int32_t a_flag);

// Forwards a_self - 0x10 and the opposite slot ptrs08[1 - idx00] with flag 1 to the helper.
void Functionba3ee0(std::uint8_t* a_self, const Pairba3ee0* a_pair);
