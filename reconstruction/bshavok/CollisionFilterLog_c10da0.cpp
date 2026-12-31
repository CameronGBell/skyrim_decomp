// Source exposure: mixed (the pinned image listing; community declarations through hkArray_ab2a50.h).
// Code origin: reconstructed from the pinned image listing and CollisionFilterLog::OnAdded.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc10da0 CollisionFilterLog::OnRemoved
// CI hash: 0xc10da0 ?OnRemoved@CollisionFilterLog@@QEAAXAEBUKeyHolder@@HAEBUTargetHolder@@AEAU?$hkArray@UKeyPair@@@@@Z
// Adapted bodies: OnRemoved follows OnAdded in bshavok/CollisionFilterLog_c10cd0.cpp (CC0-1.0) for the pair and tagged offset.
#include "CollisionFilterLog_c10da0.h"

// Record a removed pair or take the source index out of the tagged target group.
void CollisionFilterLog::OnRemoved(const KeyHolder& a_source, std::int32_t a_index, const TargetHolder& a_target, hkArray<KeyPair>& a_pairs)
{
    const std::int32_t offset = a_target.offset;
    if (!(offset & 1)) {
        KeyPair& pair = a_pairs.ExpandOne();
        pair.first = a_source.key;
        pair.second = a_target.key;
    } else {
        // The low bit marks a signed byte offset relative to this log.
        IndexGroup& group = *reinterpret_cast<IndexGroup*>(reinterpret_cast<std::uint8_t*>(this) + (offset & ~static_cast<std::int64_t>(1)));
        const auto index = group.FindIndex(static_cast<std::uint16_t>(a_index));
        auto& indices = group.indices;
        // NOTE: original assumes the removed index is present.
        --indices._size;
        if (indices._size != index) {
            indices.CopyItems(indices._data + index, indices._data + indices._size, 1);
        }
    }
}
