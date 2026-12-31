// Source exposure: binary-analysis (pinned image listing and constants).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11c6ca0 Function11c6ca0
// Adapted bodies: none.
#include "FreeFunction_11c6ca0.h"

#include <cfloat>
#include <cmath>

// Builds resolved navmesh points, normalized node tangents and squared segment lengths for a path.
bool Function11c6ca0(const PathSource_11c6ca0* a_source, OutputArray_11c6ca0* a_out)
{
    a_out->Resize(a_source->nodeCount10);

    bool ok = true;
    for (std::uint32_t i = 0; i < a_source->nodeCount10 && ok; ++i) {
        const PathNode_11c6ca0* node = a_source->GetNode(i);
        ok = (node != nullptr);
        if (!ok) {
            continue;
        }

        if (!node->location00.IsResolved()) {
            PathLocation_11c6ca0 copy(node->location00);
            copy.Resolve();
            ok = copy.FillOutput((*a_out)[i]);
        } else {
            ok = node->location00.FillOutput((*a_out)[i]);
        }

        if (!ok) {
            continue;
        }

        Vec3_11c6ca0 dir(node->tangent38);
        float len = std::sqrt(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
        if (len < 0.1f) {
            const std::uint32_t prevIdx = (i == 0) ? 0 : (i - 1);
            const std::uint32_t lastIdx = a_source->segmentCount14;
            const std::uint32_t nextIdx = (i == lastIdx) ? lastIdx : (i + 1);
            const PathNode_11c6ca0* nodes = static_cast<const PathNode_11c6ca0*>(a_source->path08->nodes90);
            dir = nodes[nextIdx].location00.position00 - nodes[prevIdx].location00.position00;
            len = std::sqrt(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z);
        }

        if (len >= 0.1f) {
            const float invLen = 1.0f / len;
            dir.x *= invLen;
            dir.y *= invLen;
            dir.z *= invLen;
            (*a_out)[i].weight2C = FLT_MAX;
            (*a_out)[i].direction20 = dir;
        } else {
            (*a_out)[i].weight2C = 0.0f;
            (*a_out)[i].direction20 = g_zeroVec_11c6ca0;
        }
    }

    if (ok) {
        for (std::uint32_t i = 0; i < a_source->segmentCount14; ++i) {
            const Vec3_11c6ca0& a = (*a_out)[i].point10;
            const Vec3_11c6ca0& b = (*a_out)[i + 1].point10;
            const Vec3_11c6ca0 diff = b - a;
            (*a_out)[i].distSq30 = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
        }
    }

    return ok;
}
