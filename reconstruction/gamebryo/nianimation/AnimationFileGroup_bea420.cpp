// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations, sibling sources and sibling symbol map through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xbea420 AnimationFileGroup_bea420::Write
// Adapted bodies: none.
#include "AnimationFileGroup_bea420.h"

// Save both lists in order, keeping a place for each missing file.
bool AnimationFileGroup_bea420::Write(IAnimationStreamWrite& a_stream) const
{
    a_stream.WriteFlag(flag);
    const std::uint32_t count = files.size + handles.size;
    a_stream.Unk_0A(count);
    for (std::uint32_t i = 0; i < files.size; ++i) {
        a_stream.WriteID(static_cast<const BSResource::ID*>(files.data)[i]);
    }
    for (std::uint32_t i = 0; i < handles.size; ++i) {
        const auto* id = static_cast<const BSResource::ID* const*>(handles.data)[i];
        if (id) {
            a_stream.WriteID(*id);
        } else {
            const auto& empty = EmptyID_bc5160();
            a_stream.WriteID(empty);
        }
    }
    return true;
}
