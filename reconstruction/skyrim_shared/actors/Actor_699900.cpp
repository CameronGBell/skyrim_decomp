// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the image's run-time type information; merged units; sibling symbol map (tesv-2013-map) and the Fallout 4 program database (fo4-pdb), for names only; permitted sibling game code (fo4-private), for one name through a merged unit; sibling sources f3_decomp and f4_decomp, for three method names and for resemblances; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// savedObjects, savedCombatObjects, savedState, level, npc, weight, oldWeight, thirdPerson, firstPerson, powerID, casterFlags, visitor, spellCount, spell, i, hasMovementController, hasCombatController, flagged: GUESS(low)
// 0x699900 Actor::LoadGame
// CI hash: 0x699900 ?LoadGame@Actor@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: none; seven short inline helpers in the header resemble sibling code, each listed there
#include "Actor_699900.h"

// Reads the state of the actor back from a save game, in the order it was written.
void Actor::LoadGame(BGSLoadFormBuffer* a_buf)
{
    SavedObjects699900       savedObjects;
    SavedCombatObjects699900 savedCombatObjects;

    if (GetActorBase()) {
        race = GetActorBase()->race;
    }

    // Loading the process changes the life state, which has to stay as it is.
    const unsigned int savedState = actorState1;

    PROCESS_TYPE level = PROCESS_TYPE::kNone;
    a_buf->LoadValue(level);
    SetProcessLevel(level);

    a_buf->LoadValue(boolBits);
    TESObjectREFR::LoadGame(a_buf);
    if (currentProcess) {
        currentProcess->LoadGame(this, a_buf);
    }
    a_buf->LoadValue(soundCallBackSet);
    a_buf->LoadValue(updateTargetTimer);
    a_buf->LoadValue(voiceTimer);
    RestoreLifeState(savedState);
    UpdateCachedValueData_1405ED420();

    // The save holds how long ago the last update was.
    a_buf->LoadValue(lastUpdate);
    lastUpdate = g_processLists219e570->GetSystemTimeClock() - lastUpdate;

    a_buf->LoadValue(checkMyDeadBodyTimer);
    a_buf->LoadValue(actionValue);
    a_buf->LoadValue(timerOnAction);
    a_buf->LoadValue(unk124);
    a_buf->LoadValue(emotionType);
    a_buf->LoadValue(emotionValue);
    a_buf->LoadValue(criticalStage);
    a_buf->LoadValue(thiefCrimeStamp);
    a_buf->LoadValue(lastSeenTime);

    // A body of another weight needs its parts built again.
    TESNPC* const npc = GetActorBase();
    float         weight;
    a_buf->LoadValue(weight);
    const float oldWeight = npc->weight;
    if (oldWeight != weight) {
        BipedAnim* const thirdPerson = GetBiped1(false).get();
        if (thirdPerson) {
            thirdPerson->RemoveAllParts();
        }
        BipedAnim* const firstPerson = GetBiped1(true).get();
        if (firstPerson) {
            firstPerson->RemoveAllParts();
        }
    }
    npc->weight = weight;

    myKiller = MakeHandle(LoadForm<Actor>(a_buf));
    ActorState::LoadGame(a_buf);
    unk1F0 = MakeHandle(LoadForm<TESObjectREFR>(a_buf));

    unsigned char casterFlags = 0;
    a_buf->LoadValue(casterFlags);
    LoadGameMagicCasterVisitor visitor(this, casterFlags, a_buf);
    VisitMagicCasters(visitor);

    for (int i = 0; i < kCasterCount; ++i) {
        selectedSpells[i] = LoadForm<MagicItem>(a_buf);
    }
    unsigned int powerID = 0;
    a_buf->ReadFormID(powerID);
    selectedPower = TESForm::LookupByID(powerID);

    healthModifiers.LoadGame(a_buf);
    magickaModifiers.LoadGame(a_buf);
    staminaModifiers.LoadGame(a_buf);
    voicePointsModifiers.LoadGame(a_buf);
    avStorage.LoadGame(a_buf);

    unsigned int spellCount = 0;
    a_buf->LoadValue(spellCount);
    addedSpells.ReserveMore(spellCount);
    for (unsigned int i = 0; i < spellCount; ++i) {
        SpellItem* const spell = LoadForm<SpellItem>(a_buf);
        if (spell) {
            addedSpells.Add(spell);
        }
    }

    // Only the dead keep a critical stage.
    if (!IsDead(false) && criticalStage != 0) {
        criticalStage = 0;
    }

    bool hasMovementController = false;
    a_buf->LoadValue(hasMovementController);
    if (hasMovementController) {
        if (!movementController) {
            CreateMovementController();
        }
        movementController->LoadGame(a_buf);
        if (race->CanFly()) {
            movementController->SetFlying(IsFlying());
        }
    } else if (movementController && race->CanFly()) {
        // Without saved movement a flying race starts over with a new controller.
        movementController = nullptr;
        CreateMovementController();
        movementController->SetFlying(IsFlying());
    }

    a_buf->LoadValue(boolFlags);

    bool hasCombatController = false;
    a_buf->LoadValue(hasCombatController);
    if (hasCombatController) {
        combatController = new CombatController(nullptr, nullptr);
        combatController->LoadGame(a_buf);
    }

    Function6d5480(a_buf);
    a_buf->LoadValue(intimidateBribeDayStamp);

    // The mark of a scene goes when the scene is no longer there.
    if (TestBit(boolBits, kHasSceneExtraBit) && !GetCurrentScene()) {
        boolBits &= ~(1u << kHasSceneExtraBit);
    }

    // Older saves do not have the rest.
    if (a_buf->GetVersion() >= kUnderWaterTimerVersion) {
        a_buf->LoadValue(underWaterTimer);
    }
    if (a_buf->GetVersion() >= kExclusiveBranchVersion) {
        exclusiveBranch = LoadForm<BGSDialogueBranch>(a_buf);
    }
    if (a_buf->GetVersion() >= kFlagged27BVersion) {
        bool flagged;
        a_buf->LoadValue(flagged);
        isFlagged27B = flagged;
    }
}
