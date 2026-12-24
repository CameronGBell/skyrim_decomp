// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x148b860 Function148b860
// Adapted bodies: none.
#include "FreeFunction_148b860.h"

// Accumulate the name length, fixed overhead and measured entry size.
int Function148b860(unsigned& total, Entry_148b860* const& entry)
{
    // Acquire initializes the text before use. Reuse its storage only after release.
    Scratch_148b860 scratch;
    const auto length = std::strlen(Acquire_148b860(&scratch.copy, &entry->name)->text);
    Release_148b860(&scratch.copy);
    total += static_cast<unsigned>(length) + 5;
    scratch.size = 0;
    Measure_148b860(entry, &scratch.size);
    total += scratch.size;
    return 1;
}
