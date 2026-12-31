// Source exposure: mixed (community declarations; CrashLogger PDB names; names from the FO4 symbol files of sibling builds; one name from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; what is labelled there in the included bscore/AutoMemContext.h, bscore/BSFixedString.h, bscore/BSSimpleList.h, bscore/BSSpinLock.h, bscore/BSSpinLockGuard_199fa0.h, bscore/BSTArray.h, bscore/BSTSmartPointer.h, gamebryo/nimain/NiPointer.h, skyrim_shared/pathfinding/BSPathingNode.h, unmapped/support/CachedValues_738870.h, unmapped/support/FreeFunction_246fe0.h, unmapped/support/FreeFunction_71dc90.h and unmapped/wrappers/BSTArrayRelease.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: two adapted bodies from merged units, see Adapted bodies; the rest written from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6fc830 AIProcess::Revert
// CI hash: 0x6fc830 ?Revert@AIProcess@@QEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: AIProcess::ClearMuzzleFlashes and AIProcess::Function703260, from the merged units skyrim/ai/AIProcess.cpp and skyrim/ai/ActorProcess_6f1190.cpp
#include "AIProcess_6fc830.h"

// Puts everything back to how it is before a saved game is read. Works through the levels from the one every process has
// to the one of actors close to the player, as far as they exist.
void AIProcess::Revert(BGSLoadFormBuffer* a_buffer)
{
    // What every process has.
    const AutoMemContext context(kLowProcessContext);
    unk048 = -1.0f;
    unk04C = 0;
    currentPackage.Function6e0da0(a_buffer);
    if (cachedValues) {
        cachedValues->Revert();
    }
    Function71a3b0();
    numberItemsActivate = 0;
    ClearTarget();
    essentialDownTimer = 0.0f;
    deathTime = 0.0f;
    unk100 = nullptr;
    unk10C = 0;
    lowProcessFlags = 0;
    trackedDamage = 0.0f;
    savedAcquireObject = nullptr;
    ignoringCombat = false;
    endAlarmOnActor = false;
    followTarget = g_nullHandle219e55c;
    escortingPlayer = false;
    Function6eb430();
    if (middleLow) {
        middleLow->hourPackageEvaluated = -1;
        if (middleHigh) {
            // What actors near the player have on top.
            const AutoMemContext middleHighContext(kMiddleHighProcessContext);
            if (a_buffer->formData.oldChangeFlags & BGSLoadFormData::kInventoryChanges) {
                SetEquippedHandItem(nullptr, false, false);
                Function720cd0(nullptr);
                SetEquippedHandItemEntry(nullptr, true);
            }
            middleHigh->runOncePackage.Function6e0da0(a_buffer);
            Actor* const actor = a_buffer->formData.GetActor();
            if (actor) {
                const ObjectRefHandle furniture = g_nullHandle219e55c;
                Function7246a0(actor, SIT_SLEEP_STATE::kNormal, furniture, kNoFurnitureMarker);
            }
            middleHigh->occupiedFurniture.reset();
            middleHigh->currentFurnitureMarkerID = kNoFurnitureMarker;
            middleHigh->deadDetectList.Clear();
            middleHigh->unk317 = false;
            middleHigh->unk318 = false;
            middleHigh->commandingActor = g_nullHandle219e55c;
            middleHigh->unk248 = nullptr;
            middleHigh->unk290 = 0;
            middleHigh->beenAttacked = false;
            middleHigh->unk300 = 0;
            middleHigh->unk29C = 0.0f;
            middleHigh->alphaMult = 1.0f;
            middleHigh->scriptRefractPower = 0.0f;
            middleHigh->unk2FC = 0;
            middleHigh->unk31A = false;
            middleHigh->unk315 = false;
            middleHigh->pickPocketed = false;
            middleHigh->unk313 = false;
            middleHigh->refListChairBed.RemoveAll();
            middleHigh->unk308 = 2;
            middleHigh->unk2E4 = -1;
            middleHigh->unk312 = false;
            middleHigh->unk2E0 = -1;
            middleHigh->unk298 = -1.0f;
            middleHigh->unk31E = false;
            middleHigh->unk31F = false;
            middleHigh->unk314 = false;
            middleHigh->faceNodeSkinned = nullptr;
            middleHigh->lastIdlePlayed = nullptr;
            middleHigh->unk210 = nullptr;
            middleHigh->furnitureIdle = nullptr;
            middleHigh->furniturePathPoint = g_zeroPoint331c458;
            middleHigh->currentFurnitureSubgraphID = 0;
            middleHigh->unk320 = false;
            middleHigh->unk2C0 = 0.0f;
            middleHigh->torchEvaluationTimer = 0.0f;
            middleHigh->unk2D0 = 0.0f;
            middleHigh->headHeightOffset = -FLT_MAX;
            Function5bc790(a_buffer, middleHigh->activeEffects);
            middleHigh->Function733e40();
            Function7211e0();
            if (actor && a_buffer->formData.HasFlag2()) {
                Function723ff0(actor);
            }
            middleHigh->bleedoutRate = 0.0f;
            middleHigh->unk2B0 = 0.0f;
            middleHigh->unk2B8 = 0.0f;
            middleHigh->bleedoutAttacker = g_nullHandle219e55c;
            middleHigh->wardState = 0;
            middleHigh->maximumWardPower = -1.0f;
            middleHigh->soulTrapped = false;
            middleHigh->unk2F8 = 0;
            middleHigh->doNoDamage = false;
            middleHigh->preventCombat = false;
            middleHigh->unk32A = false;
            middleHigh->unk327 = false;
            middleHigh->isFleeing = false;
            middleHigh->hostileGuard = false;
            middleHigh->unk32E = true;
            middleHigh->killQueued = false;
            middleHigh->Function733f00();
            BSTArrayRelease::Op733fc0(&middleHigh->commandedActors);
            if (bhkCharacterController* const controller = GetCharacterController_14067BDF0()) {
                controller->pitchAngle = 0.0f;
                controller->rollAngle = 0.0f;
            }
            if (high) {
                // What actors close to the player have on top.
                const AutoMemContext highContext(kHighProcessContext);
                high->talkingToPC = false;
                high->unk3C0 = 0;
                high->unk2C0 = 0.0f;
                high->unk451 = false;
                high->soundDelay = 0.0f;
                high->greetingPlayer = false;
                high->greetingTimer = 0.0f;
                high->detectAlert = false;
                high->fistsDrawn = false;
                high->unk45A = false;
                high->awarePlayerTimer = 0.0f;
                high->detectGreetTimer = 0.0f;
                high->unk2CC = 0.0f;
                high->unk2A8 = 0.0f;
                high->unk448 = 0;
                high->unk44A = -1;
                high->unk44C = 0;
                high->breathTimer = 20.0f;
                high->unk290 = 0.0f;
                high->unk2C8 = 0.0f;
                high->voiceTimer = 0.0f;
                high->unk44E = false;
                high->unk45B = false;
                high->unk378 = 0;
                high->unk37C = 0;
                high->unk388 = 1.0f;
                high->unk38C = 0;
                high->numberGuardsPursuing = 0;
                high->unk45C = false;
                high->reEquipArmorTimer = 0.0f;
                high->unk45D = false;
                high->unk44F = false;
                if (Entry246fe0* const old = high->unk3B8) {
                    high->unk3B8 = nullptr;
                    Function246fe0(old);
                }
                high->unk2D0 = nullptr;
                high->animAction = -1;
                high->takeBackTimer = -1.0f;
                high->currentProcessIdle = nullptr;
                high->unk350 = g_nullHandle219e55c;
                high->unk450 = false;
                high->maxAlpha = 1.0f;
                high->checkToTalkTimer = 0.0f;
                high->headTrackTargetTimer = -1.0f;
                high->unk1E0 = FLT_MAX;
                high->getPlantedExplosive = false;
                high->approachingAutoTeleportDoor = false;
                high->arrested = false;
                high->unk210 = 0;
                high->unk466 = false;
                high->cachedActorHeight = 0.0f;
                high->clearTalkToListTimer = fAItalktosameNPCtimer.GetFloat();
                high->pathLookAtTarget = g_nullHandle219e55c;
                high->greetTopic.reset();
                ClearMuzzleFlashes();
                // literal: OBSERVED; empty string
                high->voiceSubtitle = "";
                Function71dc90(&high->unk208);
                for (std::uint32_t i = 0; i < HighProcessData::kHeadTrackTypes; ++i) {
                    high->headTrackTarget[i].reset();
                    high->headTracked[i] = false;
                }
                high->lastTarget = g_nullHandle219e55c;
                high->unk46A = false;
                high->detectionModifier = 0.0f;
                high->detectionModifierTimer = 0.0f;
                delete high->actorsGeneratedDetectionEvent;
                high->actorsGeneratedDetectionEvent = nullptr;
                ClearLastSpokenToArray();
                Function6f4b40();
                high->isDualCasting = false;
                high->knowledgeArray.Clear();
                high->exclusiveTimer = 0.0f;
                high->bumpedState = -1;
                high->bumpTimer = AITimeStamp();
                high->unk1F8 = AITimeStamp();
                high->unk358 = nullptr;
                high->animationDelta = g_zeroPoint331c458;
                high->animationAngleMod = g_zeroPoint331c458;
                high->lastExtDoorActivated = g_nullHandle219e55c;
                high->attackData = nullptr;
                high->crimeToReactTo = nullptr;
                high->magickaRegenDelay = 0.0f;
                high->staminaRegenDelay = 0.0f;
                high->healthRegenDelay = 0.0f;
                high->deathDialogue = false;
                high->dyingTimer = 0.0f;
                high->doorActivated = false;
                high->unk2B4 = 0xFFFFFFFF;
                high->ClearReanimation();
                high->unk471 = false;
                Function703260();
                high->unk028 = nullptr;
                middleHigh->unk330 = false;
                high->unk270 = nullptr;
                high->unk463 = false;
                high->unk464 = false;
                high->lightLevel = 0.0f;
                high->pCapVoiceFailsafeTimer = AITimeStamp();
                high->aggroRadiusStarted = false;
                high->unk469 = false;
            }
        }
    }
}
