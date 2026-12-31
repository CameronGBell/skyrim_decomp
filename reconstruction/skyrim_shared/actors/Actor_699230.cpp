// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// pathingObjects, combatObjects, processLevel, elapsed, weight, killer, reference, casterVisitor, casters, spellCount, i, hasMovement, hasCombat, flag27B: GUESS(low); local names
// 0x699230 Actor::SaveGame
// CI hash: 0x699230 ?SaveGame@Actor@@UEAAXPEAVBGSSaveFormBuffer@@@Z
// Target: sse-steam-1-7-104, 1736 bytes
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "Actor_699230.h"

// Writes the changed state of the actor to the save. The lists of written pathing and combat
// objects exist for the time of the call.
void Actor::SaveGame(BGSSaveFormBuffer* buffer)
{
    SavedPathingObjects_699230 pathingObjects;
    SavedCombatObjects_699230  combatObjects;

    const std::int32_t processLevel = GetProcessLevel();
    buffer->SaveValue(processLevel);
    buffer->SaveValue(boolBits);
    if (processLevel == 0 && currentProcess->HasFarGeometry()) {
        RemoveFarSkinObject();
    }

    TESObjectREFR::SaveGame(buffer);
    if (currentProcess) {
        currentProcess->SaveGame(buffer);
    }

    buffer->SaveValue(soundCallBackSet);
    buffer->SaveValue(updateTargetTimer);
    buffer->SaveValue(voiceTimer);
    // The time since the last update is stored, as the clock starts again with each session.
    const float elapsed = g_processLists219e570_699230->GetSystemTimeClock() - lastUpdate;
    buffer->SaveValue(elapsed);
    buffer->SaveValue(checkMyDeadBodyTimer);
    buffer->SaveValue(actionValue);
    buffer->SaveValue(timerOnAction);
    buffer->SaveValue(unk124);
    buffer->SaveValue(emotionType);
    buffer->SaveValue(emotionValue);
    buffer->SaveValue(criticalStage);
    buffer->SaveValue(thiefCrimeStamp);
    buffer->SaveValue(lastSeenTime);
    const float weight = data.objectReference->weight;
    buffer->SaveValue(weight);

    {
        const ActorPointer_699230 killer(GetKiller());
        buffer->SaveForm(killer.get(), 0);
    }
    ActorState::SaveGame(buffer);
    {
        const ReferencePointer_699230 reference(GetReference1F0());
        buffer->SaveForm(reference.get(), 0);
    }

    // The first visit notes the casters that exist, the second one writes them.
    SaveGameMagicCasterVisitor casterVisitor(this, buffer);
    ForEachMagicCaster(casterVisitor);
    const std::uint8_t casters = casterVisitor.savedCasters;
    buffer->SaveValue(casters);
    casterVisitor.noting = false;
    ForEachMagicCaster(casterVisitor);

    for (std::int32_t i = 0; i < kCasterCount; ++i) {
        buffer->SaveForm(selectedSpells[i], 0);
    }
    buffer->SaveForm(selectedPower, 0);

    healthModifiers.SaveGame(buffer);
    magickaModifiers.SaveGame(buffer);
    staminaModifiers.SaveGame(buffer);
    voicePointsModifiers.SaveGame(buffer);
    avStorage.SaveGame(buffer);

    const std::uint32_t spellCount = addedSpells.size;
    buffer->SaveValue(spellCount);
    for (std::uint32_t i = 0; i < spellCount; ++i) {
        buffer->SaveForm(addedSpells[i], 0);
    }

    const bool hasMovement = movementController && IsSet_699230(g_saveLoadGame3223e18_699230->flags, BGSSaveLoadGame::kSavingBit);
    buffer->SaveValue(hasMovement);
    if (hasMovement) {
        movementController->SaveGame(buffer);
    }
    buffer->SaveValue(boolFlags);

    const bool hasCombat = combatController != nullptr;
    buffer->SaveValue(hasCombat);
    if (hasCombat) {
        combatController->SaveGame(buffer);
    }

    SavePowerCooldowns(buffer);
    buffer->SaveValue(intimidateBribeDayStamp);
    buffer->SaveValue(underWaterTimer);
    buffer->SaveForm(exclusiveBranch, 0);
    const bool flag27B = isFlag27B;
    buffer->SaveValue(flag27B);
}
