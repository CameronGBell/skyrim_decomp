// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeba7e0 ReleaseArchiveRange
// CI hash: 0xeba7e0 ?ReleaseArchiveRange@@YAXAEAV?$BSTArray@V?$NiPointer@VArchive@@@@@@II@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_eba7e0.h"

// Destroys a run of archive pointers in an array, releasing each held reference.
void ReleaseArchiveRange(BSTArray<NiPointer<Archive>>& a_array, std::uint32_t a_first, std::uint32_t a_count)
{
    NiPointer<Archive>* it = a_array.begin() + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i, ++it) {
        it->~NiPointer();
    }
}
