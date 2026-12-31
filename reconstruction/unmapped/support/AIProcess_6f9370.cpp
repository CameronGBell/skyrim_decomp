// Source exposure: mixed (sibling decompilation; community declarations; CrashLogger PDB names; run-time type names; the pinned image listing; the merged headers bscore/BSSimpleList.h, bscore/BSSpinLockGuard_199fa0.h, bscore/OwningArray5b6ed0.h, bscore/BSTSmartPointer_73cb60.h, bscore/AutoMemContext.h, bscore/MemoryManager.h, bscore/Unlockce0f40.h, skyrim/ai/ActionInput_6a4840.h, skyrim_shared/pathfinding/BSPathingAvoidNode_11fe7f0.h, skyrim_shared/refs/BSPointerHandleLookup.h, unmapped/support/Owner72bae0_72bae0.h, unmapped/support/FreeFunction_246fe0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: AIProcess::LoadGame.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f9370 AIProcess::LoadGame
// CI hash: 0x6f9370 ?LoadGame@AIProcess@@QEAAXAEAVActor@@PEAVBGSLoadFormBuffer@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_f_o2.cpp:10
// Adapted bodies: AIProcess::LoadGame, from src/f4staging/f4blk_140e30000_f_o2.cpp (0x140e3f8b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// AIProcess::LoadGame (body): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AIProcess::LoadGame (name only): CRASHLOGGER_PDB(59818@2026.10.24)
#include "AIProcess_6f9370.h"

// Reads the state of the process back from a saved game.
// The CrashLogger PDB knows only the name of it; its entry has no parameters.
void AIProcess::LoadGame(Actor& actor, BGSLoadFormBuffer* buffer)
{
    {
        AutoMemContext memoryContext(kProcessMemoryContext);
        buffer->Load(hourLastProcessed);
        buffer->Load(dateLastProcessed);
        bool hasCachedValues = false;
        buffer->Load(hasCachedValues);
        if (hasCachedValues) {
            if (!cachedValues) {
                cachedValues = new CachedValues();
            }
            cachedValues->LoadGame(buffer);
        }
        currentPackage.LoadGame(buffer);
        buffer->Load(lowProcessFlags);
        buffer->Load(essentialDownTimer);
        // a timer above the limit starts again at zero, and so does one that is not a number
        if (!(essentialDownTimer <= g_essentialDownTime20a9aa0)) {
            essentialDownTimer = 0.0f;
        }
        LoadForm(buffer, unk100);
        buffer->Load(numberItemsActivate);
        buffer->Load(deathTime);
        buffer->Load(trackedDamage);
        buffer->Load(skippedTimeStampForPathing);
        buffer->Load(unk134);
        unk108.LoadGame(buffer);
        LoadForm(buffer, unk120);
        std::uint32_t locationCount = buffer->LoadVariableSizedValue();
        for (std::uint32_t i = 0; i < locationCount; ++i) {
            TESObjectREFR* reference = ReadForm<TESObjectREFR>(buffer);
            genericLocations.AddHead(reference);
        }
        std::uint32_t equippedCount = 0;
        FreeArray(equippedForms);
        buffer->Load(equippedCount);
        for (std::uint32_t i = 0; i < equippedCount; ++i) {
            TESForm* object = ReadForm<TESForm>(buffer);
            BGSEquipSlot* slot = ReadForm<BGSEquipSlot>(buffer);
            AddEquippedObject6eb1a0(object, slot);
        }
        LoadForm(buffer, equippedObjects[0]);
        LoadForm(buffer, equippedObjects[1]);
        buffer->Load(ignoringCombat);
        LoadForm(buffer, unk128);
    }
    if (!middleLow) {
        return;
    }
    buffer->Load(middleLow->hourPackageEvaluated);
    if (!middleHigh) {
        return;
    }
    AutoMemContext middleContext(kMiddleHighMemoryContext);
    Actor* loadedActor = buffer->GetActor();
    buffer->Load(middleHigh->alphaMult);
    buffer->Load(middleHigh->scriptRefractPower);
    buffer->Load(middleHigh->unk300);
    buffer->Load(middleHigh->beenAttacked);
    buffer->Load(middleHigh->lastSeenPosition);
    buffer->Load(middleHigh->unk29C);
    buffer->Load(middleHigh->currentFurnitureMarkerID);
    buffer->Load(middleHigh->unk315);
    buffer->Load(middleHigh->pickPocketed);
    buffer->Load(middleHigh->unk313);
    buffer->Load(middleHigh->unk290);
    buffer->Load(middleHigh->summonedCreature);
    buffer->Load(middleHigh->unk2A0);
    buffer->Load(middleHigh->unk2A4);
    buffer->Load(middleHigh->unk310);
    buffer->Load(middleHigh->unk321);
    buffer->Load(middleHigh->unk308);
    buffer->Load(middleHigh->reservationSlot);
    buffer->Load(middleHigh->unk312);
    buffer->Load(middleHigh->unk2E0);
    buffer->Load(middleHigh->unk298);
    buffer->Load(middleHigh->unk31E);
    buffer->Load(middleHigh->unk31F);
    buffer->Load(middleHigh->unk314);
    LoadForm(buffer, middleHigh->lastIdlePlayed);
    LoadForm(buffer, middleHigh->unk210);
    buffer->LoadHandle(middleHigh->commandingActor);
    buffer->LoadHandle(middleHigh->occupiedFurniture);
    LoadForm(buffer, middleHigh->furnitureIdle);
    buffer->Load(middleHigh->furniturePathPoint);
    buffer->Load(middleHigh->currentFurnitureSubgraphID);
    buffer->Load(middleHigh->unk320);
    buffer->Load(middleHigh->unk2C0);
    std::uint32_t bothHandsValue = 0;
    buffer->Load(bothHandsValue);
    std::uint32_t deadCount = buffer->LoadVariableSizedValue();
    middleHigh->deadDetectList.SetSize(deadCount);
    for (std::uint32_t i = 0; i < deadCount; ++i) {
        LoadHandleItem(buffer, middleHigh->deadDetectList[i]);
    }
    middleHigh->runOncePackage.LoadGame(buffer);
    middleHigh->update3DModel |= kModel;
    if (buffer->HasChange(TESObjectREFR::kInventory | TESObjectREFR::kLeveledInventory)) {
        InventoryChanges* inventory = loadedActor->extraList.GetInventoryChanges();
        if (inventory) {
            InventoryEntryData* rightEntry = inventory->Function236bb0(kMiscFormType, 0, false, false);
            SetEquippedHandItem(rightEntry, false, loadedActor->Get3D2());
            if (middleHigh->rightHand) {
                TESForm* object = middleHigh->rightHand->object;
                loadedActor->Function2ef830(object, false);
                loadedActor->Unk_D1(object);
                if (middleHigh->bothHands) {
                    middleHigh->bothHands->Function22a560(bothHandsValue);
                }
            }
            InventoryEntryData* leftEntry = inventory->Function236bb0(kMiscFormType, 0, false, true);
            if (leftEntry && leftEntry->object && leftEntry->object->formType == kWeaponFormType) {
                SetEquippedHandItem(leftEntry, true, loadedActor->Get3D2());
                if (middleHigh->leftHand) {
                    TESForm* object = middleHigh->leftHand->object;
                    loadedActor->Function2ef830(object, true);
                    loadedActor->Unk_D1(object);
                    if (middleHigh->bothHands) {
                        middleHigh->bothHands->Function22a560(bothHandsValue);
                    }
                }
            }
            InventoryEntryData* wornEntry = inventory->Function236bb0(-1, 0, false, false);
            if (wornEntry) {
                TESForm* object = wornEntry->object;
                if (object && object->formType == kWeaponFormType) {
                    SetEquippedHandItem(wornEntry, false, loadedActor->Get3D2());
                    loadedActor->Function2ef830(object, false);
                    loadedActor->Unk_D1(object);
                }
            }
            InventoryEntryData* weaponEntry = inventory->Function236bb0(kWeaponFormType, 0, false, false);
            if (weaponEntry) {
                Function720cd0(weaponEntry);
                if (middleHigh->bothHands) {
                    middleHigh->bothHands->Function22a560(bothHandsValue);
                }
            }
            InventoryEntryData* leftItem = inventory->Function236bb0(-1, 0, true, true);
            if (leftItem) {
                SetEquippedHandItemEntry(leftItem, true);
            }
            InventoryEntryData* rightItem = inventory->Function236bb0(-1, 0, true, false);
            if (rightItem) {
                SetEquippedHandItemEntry(rightItem, false);
            }
        }
    }
    LoadActiveEffects5bc3e0(buffer, middleHigh->activeEffects);
    LoadForm(buffer, middleHigh->currentPackageSpell);
    std::uint32_t queuedCount = buffer->LoadVariableSizedValue();
    LoadQueuedItems7340e0(&middleHigh->itemstoEquipUnequip, queuedCount, buffer);
    buffer->Load(middleHigh->bleedoutRate);
    buffer->Load(middleHigh->unk2B0);
    buffer->Load(middleHigh->unk2B8);
    buffer->LoadHandle(middleHigh->bleedoutAttacker);
    buffer->Load(middleHigh->wardState);
    buffer->Load(middleHigh->maximumWardPower);
    buffer->Load(middleHigh->soulTrapped);
    buffer->Load(middleHigh->unk2F8);
    buffer->Load(middleHigh->doNoDamage);
    buffer->Load(middleHigh->preventCombat);
    buffer->Load(middleHigh->unk32A);
    buffer->Load(middleHigh->unk327);
    buffer->Load(middleHigh->isFleeing);
    if (buffer->GetVersion() >= 8) {
        buffer->Load(middleHigh->hostileGuard);
    }
    if (buffer->GetVersion() >= 13) {
        buffer->Load(middleHigh->unk32E);
    }
    if (high) {
        AutoMemContext highContext(kHighMemoryContext);
        Actor* attacker = buffer->GetActor();
        buffer->Load(high->greetingPlayer);
        buffer->Load(high->unk45A);
        buffer->Load(high->unk45B);
        buffer->Load(high->unk2DA);
        buffer->Load(high->unk2A4);
        buffer->Load(high->soundDelay);
        buffer->Load(high->greetingTimer);
        buffer->Load(high->idleTimer);
        buffer->Load(high->detectGreetTimer);
        buffer->Load(high->awarePlayerTimer);
        buffer->Load(high->unk294);
        buffer->Load(high->unk2A8);
        buffer->Load(high->unk298);
        buffer->Load(high->unk448);
        buffer->Load(high->unk44A);
        buffer->Load(high->unk44C);
        buffer->Load(high->detectAlert);
        buffer->Load(high->rightWeaponLastPos);
        buffer->Load(high->leftWeaponLastPos);
        buffer->Load(high->unk368);
        buffer->Load(high->fadeState);
        buffer->Load(high->fadeAlpha);
        buffer->Load(high->breathTimer);
        buffer->Load(high->unk290);
        buffer->Load(high->unk378);
        buffer->Load(high->unk45C);
        buffer->Load(high->numberGuardsPursuing);
        buffer->Load(high->unk45D);
        buffer->Load(high->reEquipArmorTimer);
        buffer->Load(high->unk46A);
        buffer->Load(high->detectionModifier);
        buffer->Load(high->detectionModifierTimer);
        buffer->Load(high->unk451);
        buffer->Load(high->unk3C0);
        buffer->Load(high->unk2C0);
        buffer->Load(high->unk2C4);
        buffer->Load(high->unk2C8);
        buffer->Load(high->unk44F);
        // NOTE: original loads this member three times, here and twice below; the last value stays.
        buffer->Load(high->unk44E);
        buffer->Load(high->unk2CC);
        buffer->Load(high->voiceTimer);
        buffer->Load(high->unk44E);
        buffer->Load(high->unk44E);
        buffer->Load(high->unk3D0);
        // The value is kept within 0 to 11.
        high->unk3D0 %= 12;
        buffer->Load(high->takeBackTimer);
        buffer->Load(high->unk450);
        buffer->Load(high->maxAlpha);
        buffer->Load(high->checkToTalkTimer);
        buffer->Load(high->headTrackTargetTimer);
        buffer->Load(high->unk1E0);
        buffer->Load(high->getPlantedExplosive);
        if (buffer->GetVersion() >= 0x34) {
            buffer->Load(high->approachingAutoTeleportDoor);
        }
        buffer->Load(high->arrested);
        buffer->Load(high->avoidWaitTimer);
        buffer->Load(high->unk466);
        buffer->Load(high->unk465);
        buffer->Load(high->clearTalkToListTimer);
        buffer->Skip<bool>();
        bool hadLipSynch = false;
        buffer->Load(hadLipSynch);
        if (IsLipSynching() || hadLipSynch) {
            ClearLipAnim(nullptr);
        }
        buffer->LoadHandle(high->greetActor);
        buffer->SkipHandle();
        LoadForm(buffer, high->fadeTrigger);
        buffer->LoadHandle(high->lastTarget);
        buffer->LoadHandle(high->unk36C);
        LoadForm(buffer, high->currentProcessIdle);
        buffer->LoadHandle(high->idleTarget);
        buffer->LoadHandle(high->pathLookAtTarget);
        for (std::uint32_t i = 0; i < 6; ++i) {
            LoadHandleItem(buffer, high->headTrackTarget[i]);
            buffer->Load(high->headTracked[i]);
        }
        bool hasGreetTopic = false;
        buffer->Load(hasGreetTopic);
        if (hasGreetTopic) {
            high->greetTopic = BSTSmartPointer<DialogueItem>(new DialogueItem());
            high->greetTopic->LoadGame(buffer);
        }
        std::uint32_t avoidCount = buffer->LoadVariableSizedValue();
        high->unk208 = nullptr;
        for (; avoidCount > 0; --avoidCount) {
            Data208* place = new Data208();
            place->LoadGame(buffer);
            place->next = high->unk208;
            high->unk208 = place;
        }
        bool hasDetectionEvent = false;
        buffer->Load(hasDetectionEvent);
        if (hasDetectionEvent) {
            if (!high->actorsGeneratedDetectionEvent) {
                high->actorsGeneratedDetectionEvent = new DetectionEvent();
            }
            high->actorsGeneratedDetectionEvent->LoadGame(buffer);
        }
        gBGSSaveLoadGame->Function617dd0(1, buffer, false);
        buffer->Load(high->isDualCasting);
        buffer->Skip<bool>();
        std::uint32_t greetingCount = buffer->LoadVariableSizedValue();
        high->queueofGreetings.SetSize(greetingCount);
        for (std::uint32_t i = 0; i < greetingCount; ++i) {
            QueuedDialogueType*& greeting = high->queueofGreetings[i];
            greeting = new QueuedDialogueType();
            greeting->LoadGame(buffer);
        }
        std::uint32_t knowledgeCount = buffer->LoadVariableSizedValue();
        high->knowledgeArray.SetSize(knowledgeCount);
        for (std::uint32_t i = 0; i < knowledgeCount; ++i) {
            KnowledgeEntry& entry = high->knowledgeArray[i];
            buffer->ReadFormID(entry.formID);
            entry.knowledge = new ActorKnowledge();
            entry.knowledge->LoadGame(buffer);
            if (entry.knowledge->HasListener()) {
                DetectionListener* const listener = high->detectionListener;
                entry.knowledge->AddListener(listener);
            }
        }
        SortKnowledge(high->knowledgeArray);
        buffer->Load(high->voiceState);
        LoadForm(buffer, high->currentShout);
        buffer->Load(high->currentShoutVariation);
        buffer->Load(high->voiceTimeElapsed);
        buffer->Load(high->voiceRecoveryTime);
        buffer->Load(high->healthRegenDelay);
        buffer->Load(high->staminaRegenDelay);
        buffer->Load(high->magickaRegenDelay);
        buffer->Load(high->unk467);
        buffer->Load(high->exclusiveTimer);
        buffer->Load(high->bumpedState);
        high->bumpTimer.LoadGame(buffer);
        high->unk1F8.LoadGame(buffer);
        LoadForm(buffer, high->unk358);
        buffer->LoadHandle(high->lastExtDoorActivated);
        BSFixedString attackEvent(EmptyString17eed0());
        buffer->LoadString(attackEvent);
        if (attackEvent != NoAttackEvent545380()) {
            BGSAttackDataMap* const attackMap = attacker->objectReference->attackDataMap;
            attackMap->GetAttackData(attackEvent, high->attackData);
        }
        bool restoreIdle = true;
        buffer->Load(restoreIdle);
        if (restoreIdle) {
            middleHigh->Function7338f0();
            BSSpinLockGuard guard(middleHigh->animationSetLock);
            high->unk430 = nullptr;
            middleHigh->weaponSetCallback = nullptr;
            middleHigh->unk230 = nullptr;
            bool hasCallback = false;  // whether the save holds the callback that comes next; read once for each of the two
            buffer->Load(hasCallback);
            if (hasCallback) {
                // BUG: the callback belongs to the weapon's set, kWeaponSet, as GetSetCallback has it, but it is given the
                // entry of the set before that one.
                middleHigh->weaponSetCallback = new WeaponAnimationLoadedCallback(this, &actor, &middleHigh->animationSets[1]);
            }
            buffer->Load(high->unk455);
            buffer->Load(hasCallback);
            if (hasCallback) {
                BSFixedString event(EmptyString17eed0());
                buffer->LoadString(event);
                std::uint32_t actionIndex;
                buffer->Load(actionIndex);
                TESActionData action(ActionInput::kTry, &actor, GetDefaultAction154440(actionIndex), nullptr);
                action.animEvent = event;
                high->unk430 = new ActionSetCallback(this, action, middleHigh->animationSets.QItems(), actionIndex, &high->unk455);
            }
            if (buffer->GetVersion() >= 0x32) {
                bool hasEvent = false;
                buffer->Load(hasEvent);
                if (hasEvent) {
                    BSFixedString event(EmptyString17eed0());
                    buffer->LoadString(event);
                    middleHigh->unk230 = new EventSetCallback(&actor, event);
                }
            }
            for (std::uint32_t i = kActionSet; i < middleHigh->animationSets.QSize(); ++i) {
                IAnimationSetCallbackFunctor* const callback = GetSetCallback(i);
                if (callback) {
                    buffer->LoadScriptObject(i, callback, &middleHigh->animationSetLock, &middleHigh->animationSets[i].object, false);
                } else {
                    buffer->LoadScriptObjectEx(
                        i, &Owner72bae0::Function72bae0, this, &middleHigh->animationSetLock, &middleHigh->animationSets[i].object, false);
                }
            }
            if (high->currentProcessIdle) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> target(GetIdleTarget());
                SetupSpecialIdle(&actor, kActionIdle, high->currentProcessIdle, true, true, target.get());
            }
            buffer->Load(high->unk3F8);
            buffer->Load(high->unk3FA);
            if (buffer->GetVersion() >= 0x32) {
                buffer->Load(middleHigh->unk200);
                buffer->Load(middleHigh->unk32F);
            } else {
                middleHigh->unk200 = 0;
                middleHigh->unk32F = false;
            }
        }
        buffer->Load(high->deathDialogue);
        buffer->Load(high->fistsDrawn);
        buffer->Load(high->unk46D);
        buffer->Load(high->unk46E);
        buffer->Load(high->allowRotation);
        buffer->Load(high->dyingTimer);
        buffer->Load(high->doorActivated);
        high->unk2AC = 0.0f;  // starts at zero; this function reads no value for it
        buffer->Load(high->inCommandState);
        buffer->Load(high->unk2B4);
        high->reanimateData.LoadGame(buffer);
        high->unk3E8.LoadGame(buffer);
        buffer->Load(high->unk471);
        if (buffer->GetVersion() >= 13) {
            buffer->Load(middleHigh->unk330);
        }
        if (buffer->GetVersion() >= 16) {
            LoadForm(buffer, high->unk270);
            buffer->Load(high->unk463);
            buffer->Load(high->unk464);
        }
        if (buffer->GetVersion() >= 0x17) {
            buffer->Load(high->lightLevel);
            high->unk3B0.LoadGame(buffer);
        }
        if (buffer->GetVersion() >= 0x25) {
            buffer->Load(high->aggroRadiusStarted);
        }
        if (buffer->GetVersion() >= 0x27) {
            buffer->Load(high->unk469);
        }
    }
    if (buffer->GetVersion() >= 0x3E) {
        buffer->Load(middleHigh->inDeferredKill);
    }
}
