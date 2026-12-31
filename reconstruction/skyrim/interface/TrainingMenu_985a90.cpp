// Source exposure: mixed (community declarations; CrashLogger PDB names; Address Library names; the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x985a90 TrainingMenu::Function985a90
// kFullMeterPercent, refusal, cost, level, percent, event, trainerClass: GUESS(low)
// Adapted bodies: none
#include "TrainingMenu_985a90.h"

namespace
{
constexpr double kFullMeterPercent = 100.0;
}

// Trains the skill once if the player may still train on this level, the trainer is good enough and the player can pay. Tells the
// player the reason if not.
void TrainingMenu::Function985a90()
{
    if (!trainer) {
        return;
    }

    TESClass* const trainerClass = trainer->GetClass();
    float           cost = 0.0f;

    const Setting985a90<const char*>* refusal = nullptr;
    if (g_player3230778->GetSkillTrainingsThisLevel() >= g_trainingLimit20a8730.value) {
        refusal = &g_limitReachedText20ae760;
    } else if (trainerClass) {
        const std::uint32_t level = static_cast<std::uint32_t>(g_player3230778->avOwner.GetBaseActorValue(skill));
        if (trainerClass->GetMaximumTrainingLevel() > level) {
            cost = CalculateTrainingCost(level);
            if (static_cast<float>(g_player3230778->GetGoldAmount()) < cost) {
                refusal = &g_notEnoughGoldText20ae790;
            }
        } else {
            refusal = &g_trainerTooLowText20ae778;
        }
    }

    if (refusal) {
        ShowNotification991a30(refusal->value, nullptr, true);
        Function5e9ae0()->PlayMenuSound();
        return;
    }

    g_player3230778->Function68a930(trainer, static_cast<std::int32_t>(cost));
    g_player3230778->IncrementSkill(skill, 1);
    g_player3230778->SetSkillTrainingsThisLevel(g_player3230778->GetSkillTrainingsThisLevel() + 1);
    UpdateText_1408CEA30();
    if (skillMeter.IsObject()) {
        const GFxValue percent(kFullMeterPercent);
        skillMeter.Invoke(g_setTargetPercentMethod1976d08, nullptr, &percent, 1);
    }

    const TrainingEvent985a90 event;
    GetTrainingEventSource()->SendEvent(&event);
}
