// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione99760, Counts_e99760, unknown00, groups, words, unknown58, indices, unknown78, blocks, extraWords, unknown90, moreBlocks, moreWords, unknownB0, sections, sectionWords, unknownD0, extraIndices: GUESS(low)
#pragma once

#include <cstdint>

struct Counts_e99760
{
    std::uint64_t unknown00[9];
    std::uint64_t groups, words;
    std::uint64_t unknown58[3];
    std::uint64_t indices, unknown78;
    std::uint64_t blocks, extraWords;
    std::uint64_t unknown90[2];
    std::uint64_t moreBlocks, moreWords;
    std::uint64_t unknownB0[2];
    std::uint64_t sections, sectionWords;
    std::uint64_t unknownD0[3];
    std::uint64_t extraIndices;
};

std::uint64_t Functione99760(const Counts_e99760* counts);
