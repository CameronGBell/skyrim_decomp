// Source exposure: mixed (public Fallout 4 sibling, CrashLogger layout and pinned image listing).
// Code origin: adapted from the cited sibling, checked against the pinned build.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_9_o2.cpp:530 (CC0-1.0)
// Adapted bodies: BSCurrent::ActionArray::Add from the sibling file above.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0xfcc650 ?Add@ActionArray@BSCurrent@@QEAAPEAVAction@2@AEBT__m128@@00@Z
// 0xfcc650 BSCurrent::ActionArray::Add
// result, end: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "ActionArray_fcc650.h"

namespace BSCurrent {

// Append an action if it fits within the vector limit, which allows one extra default entry.
Action* ActionArray::Add(const DirectX::XMVECTOR& arLinear, const DirectX::XMVECTOR& arAngular,
    const DirectX::XMVECTOR& arSphere)
{
    Action* result = nullptr;
    const std::uint32_t end = uiEffectiveSize + g_actionSizes20cf6a8[Action::kSphere];
    if (end <= uiBufferSize + g_actionSizes20cf6a8[Action::kDefault]) {
        result = reinterpret_cast<Action*>(pBuffer + uiEffectiveSize);
        ++uiCount;
        uiEffectiveSize = end;
        if (result) {
            new (result) Action(Velocities(arLinear, arAngular), arSphere);
        }
    }
    return result;
}

}  // namespace BSCurrent
