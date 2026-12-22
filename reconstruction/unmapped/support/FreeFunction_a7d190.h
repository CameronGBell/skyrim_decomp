// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa7d190 Functiona7d190
// Adapted bodies: none
// Functiona7d190, TaggedView_a7d190, data_00, meta_08: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct TaggedView_a7d190
{
    const void* data_00;
    std::uint32_t meta_08;
};

bool Functiona7d190(const TaggedView_a7d190* a_lhs, const TaggedView_a7d190* a_rhs);
