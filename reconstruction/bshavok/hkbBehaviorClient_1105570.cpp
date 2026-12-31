// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the named Fallout 4 sibling body; differences from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1105570 hkbBehaviorClient_1105570::handleCharacterAddedInfo
// hkbBehaviorClient::handleCharacterAddedInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: hkbBehaviorClient::handleCharacterAddedInfo
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f40000_5_f4.cpp:115 (CC0-1.0)
// kMessageWarning, kCharacterExistsId, kCharacterExistsLine, SetSize, PushBack, a_array, a_size, a_element, state, text, stream: GUESS(low)
#include "hkbBehaviorClient_1105570.h"

namespace
{
    constexpr std::int32_t kMessageWarning = 1;
    constexpr std::int32_t kCharacterExistsId = 0x4FDA0112;
    constexpr std::int32_t kCharacterExistsLine = 493;

    // Gives the array this many elements, growing its storage by doubling.
    template <class T>
    inline void SetSize(hkArray<T>& a_array, std::int32_t a_size)
    {
        const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_size) {
            const std::int32_t doubled = capacity * 2;
            hkArrayUtil::_reserve(Global20bce08::unk, &a_array, a_size < doubled ? doubled : a_size, sizeof(T));
        }
        a_array._size = a_size;
    }

    // Puts a copy of the element at the end.
    template <class T>
    inline void PushBack(hkArray<T>& a_array, const T& a_element)
    {
        if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
            hkArrayUtil::_reserveMore(Global20bce08::unk, &a_array, sizeof(T));
        }
        new (&a_array._data[a_array._size]) T(a_element);
        ++a_array._size;
    }
}

void hkbBehaviorClient_1105570::handleCharacterAddedInfo(const hkbCharacterAddedInfo& info)
{
    if (!Function1104fb0(info.m_characterId)) {
        hkbClientCharacterState* const state = new hkbClientCharacterState(info.m_characterId);
        state->instanceName = info.m_instanceName;
        state->templateName = info.m_templateName;
        state->fullPathToProject = info.m_fullPathToProject;
        state->skeleton = info.m_skeleton;
        state->worldFromModel = info.m_worldFromModel;
        SetSize(state->poseModelSpace, info.m_poseModelSpace._size);
        hkString::memCpy(state->poseModelSpace._data, info.m_poseModelSpace._data,
            info.m_poseModelSpace._size * static_cast<std::int32_t>(sizeof(hkQsTransform)));
        PushBack(characterStates, StateRef_1105570(state));
        for (std::int32_t index = 0; index < listeners._size; ++index) {
            listeners._data[index]->onCharacterAdded(this, info.m_characterId, info.m_instanceName.GetText());
        }
        state->RemoveReference();
    } else {
        char        text[0x200];
        hkErrStream stream(text, sizeof(text));
        stream << g_text1a97e98;
        g_hkError->Message(kMessageWarning, kCharacterExistsId, text, g_sourceFile1a97ec0, kCharacterExistsLine);
    }
}
