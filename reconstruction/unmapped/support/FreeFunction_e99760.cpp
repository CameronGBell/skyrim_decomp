// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe99760 Functione99760
// Adapted bodies: none.
#include "FreeFunction_e99760.h"

// Compute the total size of the blocks, words and indices.
std::uint64_t Functione99760(const Counts_e99760* counts)
{
    const auto sections = counts->groups * 5 + counts->sections;
    const auto blocks = sections * 12 + counts->moreBlocks + counts->blocks;
    const auto words = blocks * 32 + counts->sectionWords + counts->moreWords
        + counts->extraWords + counts->words;
    return (words * 2 + counts->extraIndices + counts->indices) * 4;
}
