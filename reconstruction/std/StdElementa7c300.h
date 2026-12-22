// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// StdElementa7c300, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low) STANDIN; the element type is unknown, only its size is known, and that destroying it takes a call
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// An element of the container.
struct StdElementa7c300
{
    ~StdElementa7c300();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
