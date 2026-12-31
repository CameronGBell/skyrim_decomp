// Source exposure: mixed (the executable's run-time type information; the pinned image listing; merged units; through the included headers skyrim_shared/actors/PlayerCharacter_73f670.h, bsscript/ScriptLocals_3426b0.h and gamebryo/nimain/NiAVObject_766a90.h, labelled there: community declarations, symbol names, CrashLogger PDB names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IsLive, in the header, after the check in the merged skyrim_shared/refs/BSPointerHandleLookup.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Begin, Character, Clear, ClearTints, End, Function3df5c0, Function4e6c70, Function5e9ca0, Function73f430, Function763f20, Function78e930, Functioncefbc0, GetValue, MarkPlayingTime, ResetCountdown, ResetCrimes, ResetWarnings, RestartPlayingTime, SetSpeaking, PlayerBase, PlayerCamera, PlayerCharacter, PreTransformationData, RemoveAllNodes, Revert8fbf00, TESQuestTarget, aiControlledFromPos, aiControlledPackage, aiControlledToPos, attemptedYieldInCurrentCombat, charGenRace, dragonRideTargetLocked, escaping, g_controlMap31a5690, g_flag3244a94, g_float20b746c, g_float3244c9c, g_handle3244c80, g_list3244cc0, g_zeroPoint331c458, goToJailQueued, hasQueuedEquipAnim, healthTutorialShown, isSungazing, magickaTutorialShown, refObj, shouldUpdateCrosshair, singleton, staminaTutorialShown, timer, BGSLoadFormBuffer, flags, next, oldChangeFlags, SetBlendCollisionFieldVisitor, TraverseScenegraphObjects: from skyrim_shared/actors/PlayerCharacter_73f670.h, bsscript/ScriptLocals_3426b0.h and gamebryo/nimain/NiAVObject_766a90.h, labelled there
// 0x7508a0 PlayerCharacter::Revert
// CI hash: 0x7508a0 ?Revert@PlayerCharacter@@UEAAXPEAVBGSLoadFormBuffer@@@Z
#include "PlayerCharacter_7508a0.h"

// Takes back what a game has done to the player: resets his flags, timers, counters and handles, empties his lists and maps, and deletes his quest targets, his tints and the data kept for a change of shape.
void PlayerCharacter::Revert(BGSLoadFormBuffer* a_buf)
{
    PlayerBase::Character::Revert(a_buf);

    SetBlendCollisionFieldVisitor visitor = { 0 };
    TraverseScenegraphObjects(Get3D1(false), visitor);
    if (TestBit(a_buf->oldChangeFlags, kScaleBit)) {
        SetScale(1.0f);
    }
    g_handle3244c80.handle = g_invalidHandle219e55c;
    g_float20b746c = -1.0f;
    combatGroup = nullptr;
    teammateCount = 0;
    combatTimer = 0.0f;
    yieldTimer = 0.0f;
    playerFlags.unk4_7 = false;
    SetSpeaking(false);
    playerFlags.unk1_5 = false;
    playerFlags.aiControlledToPos = false;
    playerFlags.aiControlledFromPos = false;
    playerFlags.aiControlledPackage = false;
    playerFlags.unk2_0 = true;
    ResetCountdown();
    Function748d10(true);
    playerFlags.unk3_1 = false;
    if (TestBit<std::uint16_t>(a_buf->flags, kRevertOnlyBit)) {
        playerFlags.unk2_6 = false;
    }
    playerFlags.unk2_7 = false;
    playerFlags.unk0_4 = false;
    byCharGenFlag = 0;
    ResetWarnings();
    sleepSeconds = 0;
    valueStolen = 0;
    for (std::int32_t i = 0; i < 15; ++i) {
        playerActionObjects[i].next = 0x10;
        playerActionObjects[i].refObj.handle = g_invalidHandle219e55c;
        playerActionObjects[i].timer = -1.0f;
    }
    mostRecentAction = 0xF;
    ResetCrimes();
    RestartPlayingTime();
    g_list3244cc0.RemoveAll();
    // The time that emptying the list took does not count as played.
    MarkPlayingTime();
    DestroyMouseSprings();
    RemoveAllNodes(droppedRefList);
    objectives.Clear();
    questLog.RemoveAll();
    unk4B0.RemoveAll();
    for (auto it = questTargets.Begin(); it != questTargets.End(); ++it) {
        // Always set by GetValue here: inside the loop there is an entry.
        BSTArray<TESQuestTarget*>* targets;
        it.GetValue(targets);
        delete targets;
    }
    questTargets.Clear();
    skills->Function78e930(a_buf);
    cachedVelocity = g_zeroPoint331c458;
    cachedVelocityTimeStamp = AITimeStamp{ 0.0f };
    velocityArray.Clear();
    closestConversation = nullptr;
    aiConversationRunning = nullptr;
    std::memset(queuedWeaponAttachs, 0, sizeof(queuedWeaponAttachs));
    playerFlags.hasQueuedEquipAnim = false;
    if (IsLive(playerMapMarker)) {
        Function3df5c0(playerMapMarker);
    }
    playerMapMarker.handle = g_invalidHandle219e55c;
    playerMarkerPath->Function4e6c70();
    ClearMapMarkerArray();
    autoAimActor.handle = g_invalidHandle219e55c;
    bulletAutoAim = g_zeroPoint331c458;
    g_controlMap31a5690->Functioncefbc0();
    PlayerCamera::singleton->Revert8fbf00(a_buf);
    crimeGoldMap.Clear();
    currentSayOnceInfosMap.Clear();
    if (ActorPointer(assumedIdentity).get()) {
        assumedIdentity.handle = g_invalidHandle219e55c;
        ClearCachedFactionFightReaction(true);
    }
    stolenItemValueMap.Clear();
    addedPerks.Clear();
    perks.Clear();
    standingStonePerks.Clear();
    playerFlags.attemptedYieldInCurrentCombat = false;
    resistArrestCrime = nullptr;
    unkBB0.clear();
    unkB20.ClearTints();
    jailSentence = 0;
    currentPrisonFaction = nullptr;
    factionOwnerFriendsMap.Clear();
    playerFlags.escaping = false;
    playerFlags.shouldUpdateCrosshair = false;
    playerFlags.unk4_2 = true;
    playerFlags.healthTutorialShown = false;
    playerFlags.magickaTutorialShown = false;
    playerFlags.staminaTutorialShown = false;
    perkCount = 0;
    lightTarget.handle = g_invalidHandle219e55c;
    unkB20.charGenRace = nullptr;
    unkB20.Function73f430(0);
    runesCast.Clear();
    powerAttackTimer = 0.0f;
    playerFlags.goToJailQueued = false;
    g_float3244c9c = 0.0f;
    Function5e9ca0();
    g_flag3244a94 = false;
    playerFlags.isSungazing = false;
    sunGazeImageModifierSpace = nullptr;
    sunGazeTimer = 0.0f;
    Function778cb0();
    if (preTransformationData) {
        delete static_cast<PreTransformationData*>(preTransformationData);
        preTransformationData = nullptr;
    }
    playerFlags.dragonRideTargetLocked = false;
    unk9CC.handle = g_invalidHandle219e55c;
    unk9D0 = nullptr;
    Function763f20(a_buf);
}
