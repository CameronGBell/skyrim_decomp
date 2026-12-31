// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, CommonLibSSE-NG declarations).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f40000_5_o2.cpp:204
// SetSize, a_array, a_size, state, i: GUESS(low)
// 0x1105a60 hkbBehaviorClient::handleCharacterSteppedInfo
// Adapted bodies: handleCharacterSteppedInfo follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkbBehaviorClient_1105a60.h"

namespace
{
// Gives an array of transforms a new size; new elements are not set.
inline void SetSize(hkArray<hkQsTransform>& a_array, std::int32_t a_size)
{
    a_array.Reserve(a_size);
    a_array._size = a_size;
}
}

// Takes over the pose of a stepped character and tells the listeners.
void hkbBehaviorClient::handleCharacterSteppedInfo(const hkbCharacterSteppedInfo& info)
{
    hkbClientCharacterState* state = Function1104fb0(info.m_characterId);
    if (state) {
        state->elapsedSimulationTime += info.m_deltaTime;
        state->m_worldFromModel = info.m_worldFromModel;
        SetSize(state->m_poseModelSpace, info.m_poseModelSpace._size);
        hkString::memCpy(state->m_poseModelSpace._data, info.m_poseModelSpace._data,
            info.m_poseModelSpace._size * static_cast<std::int32_t>(sizeof(hkQsTransform)));
        SetSize(state->m_rigidAttachmentTransforms, info.m_rigidAttachmentTransforms._size);
        hkString::memCpy(state->m_rigidAttachmentTransforms._data, info.m_rigidAttachmentTransforms._data,
            info.m_rigidAttachmentTransforms._size * static_cast<std::int32_t>(sizeof(hkQsTransform)));
        for (std::int32_t i = 0; i < listeners._size; ++i) {
            listeners._data[i]->OnCharacterStepped(this, info.m_characterId, info.m_deltaTime);
        }
    }
}
