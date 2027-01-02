// Source exposure: mixed (the pinned image listing; names of a sibling decompilation, through the merged headers named in the header).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe77430 HighlightArray_e77430::InsertAt
// CI hash: 0xe77430 ?InsertAt@HighlightArray_e77430@@QEAAX_KAEBUHighlightRun_e77430@@@Z
// Adapted bodies: none. The merged LevelArray_d52090::InsertAt of GFxMovieRoot_d52090.h has the same steps, but builds the new element in place where this one assigns it; it was not used for this one.
#include "HighlightArray_e77430.h"

#include <cstring>

// The last run is the free place that Resize made.
void HighlightArray_e77430::InsertAt(std::size_t a_index, const HighlightRun_e77430& a_value)
{
    Resize(Size + 1);
    if (a_index < Size - 1) {
        HighlightRun_e77430* const slot = Data + a_index;
        std::memmove(slot + 1, slot, (Size - a_index - 1) * sizeof(*slot));
    }
    Data[a_index] = a_value;
}
