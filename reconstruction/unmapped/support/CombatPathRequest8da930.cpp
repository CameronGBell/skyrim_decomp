// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8da930 CombatPathRequest8da930::LoadGame
// CI hash: 0x8da930 ?LoadGame@CombatPathRequest8da930@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "CombatPathRequest8da930.h"

// The numbers follow the request; their count comes first.
void CombatPathRequest8da930::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    {
        PathingStreamLoadGame stream(a_buffer);
        LoadRequest(stream);
    }

    // NOTE: the result of SetSize is not looked at, so running out of memory is not handled.
    const std::uint32_t count = a_buffer->LoadVariable();
    values.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_buffer->LoadDataEndian(&values[i], sizeof(std::uint32_t), sizeof(std::uint32_t));
    }
}
