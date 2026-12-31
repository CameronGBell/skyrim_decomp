// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, community declarations, CrashLogger PDB and sibling declarations through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb1e9b0 ValidateChains
// Adapted bodies: none.
#include "FreeFunction_b1e9b0.h"

// Check the three bone indices and two axes of each chain, then verify ancestry if a skeleton is available.
bool ValidateChains(const ChainList_b1e9b0& a_list, const hkaSkeleton* a_skeleton, hkStringPtr& a_error)
{
    for (int i = 0; i < a_list.chains._size; ++i) {
        const auto& chain = a_list.chains._data[i];
        if (chain.root < 0 || chain.middle < 0 || chain.end < 0) {
            a_error = g_missingBoneIndicesError19e47f8;
            return false;
        }
        if (chain.root == chain.middle || chain.root == chain.end || chain.middle == chain.end) {
            a_error = g_duplicate_19e3d08;
            return false;
        }
        if (!chain.axisA.IsNormalized3(kTolerance)) {
            a_error = g_axisA_19e4960;
            return false;
        }
        if (!chain.axisB.IsNormalized3(kTolerance)) {
            a_error = g_axisB_19e4980;
            return false;
        }
        if (a_skeleton) {
            // The parent walk assumes valid indices and a chain ending at the skeleton sentinel.
            int middleDepth = -1;
            int rootDepth = -1;
            int depth = 0;
            for (auto bone = chain.end; bone != -1; bone = a_skeleton->parentIndices[bone]) {
                if (bone == chain.middle) {
                    middleDepth = depth;
                }
                if (bone == chain.root) {
                    rootDepth = depth;
                }
                ++depth;
            }
            if (middleDepth <= 0 || rootDepth <= 0 || middleDepth >= rootDepth) {
                a_error = g_order_19e4fa0;
                return false;
            }
        }
    }
    return true;
}
