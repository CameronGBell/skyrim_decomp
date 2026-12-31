// Source exposure: mixed (community headers; CrashLogger PDB names and layout; the public Fallout 4 sibling decompilation; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; combat music update adapted from skyrim/ai/combat/CombatManager_852ca0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x851a00 Function851a00
// Adapted bodies: combat music update section adapted from skyrim/ai/combat/CombatManager_852ca0.cpp (originally momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_5_f2.cpp:139, CC0-1.0)
// groupCount, i, group, playing, shouldPlay: GUESS(low)
#include "FreeFunction_851a00.h"

// Prunes empty combat groups, updates active groups unless skipped, and updates combat music state.
void Function851a00(CombatManager851a00* a_self, bool a_skipUpdate)
{
    const std::uint32_t groupCount = a_self->combatGroups.size;
    if (groupCount != 0) {
        for (std::uint32_t i = 0; i < groupCount; ++i) {
            CombatGroup851a00* group = a_self->combatGroups.data[i];
            if (group != nullptr && group->IsEmpty()) {
                delete group;
                a_self->combatGroups.SetAt(i, nullptr);
            }
        }
        if (a_self->combatGroups.elementCount == 0) {
            a_self->combatGroups.RemoveAll();
            a_self->localActorTargetingMap->Clear();
        }
    }

    if (!a_skipUpdate) {
        a_self->UpdateGroups();
    }

    const bool playing = a_self->musicStartedTimeStamp.IsSet();
    if (a_self->musicUpdateTimer.IsElapsed() && !gBGSSaveLoadGame_851a00->IsLoading()) {
        a_self->musicUpdateTimer.Start(fCombatMusicUpdateTime.GetFloat());
        const bool shouldPlay = a_self->ShouldPlayCombatMusic();
        if (playing != shouldPlay) {
            if (shouldPlay) {
                a_self->musicStopTimer.timer = 0.0f;
                a_self->musicStartedTimeStamp.timeStamp = g_clock324430c;
                SendMusicEvent851a00(GetBattleMusic851a00(), BSMusicEvent5ea2e0::MUSIC_MESSAGE_TYPE::kAdd);
            } else if (!a_self->musicStopTimer.IsSet()) {
                a_self->musicStopTimer.Start(fCombatMusicStopTime.GetFloat());
            } else if (a_self->musicStopTimer.IsElapsed()) {
                a_self->musicStartedTimeStamp.timeStamp = -FLT_MAX;
                a_self->musicStopTimer.timer = 0.0f;
                SendMusicEvent851a00(GetBattleMusic851a00(), BSMusicEvent5ea2e0::MUSIC_MESSAGE_TYPE::kRemove);
            }
        }
    }
}
