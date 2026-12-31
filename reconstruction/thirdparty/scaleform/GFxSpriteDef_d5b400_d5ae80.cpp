// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0xd5ae80 GFxSpriteDef_d5b400::~GFxSpriteDef_d5b400
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
#include "GFxSpriteDef_d5b400_d5ae80.h"

// Release the tags of each frame and the sprite definition's auxiliary allocation.
GFxSpriteDef_d5b400::~GFxSpriteDef_d5b400()
{
    // Keep a reference to the buffer pointer so each iteration sees the current storage.
    const auto& tagsByFrame = frames.data;
    for (std::uint32_t frame = 0; frame < frames.size; ++frame) {
        tagsByFrame[frame].DestroyTags();
    }
    g_globalHeap_3275ae0->Free(unk50);
}
