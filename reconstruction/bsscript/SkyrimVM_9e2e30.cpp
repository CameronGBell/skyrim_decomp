// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9e2e30 SkyrimVM::UnregisterScriptEventSinks
// CI hash: 0x9e2e30 ?UnregisterScriptEventSinks@SkyrimVM@@QEAAXXZ
// Adapted bodies: none
#include "SkyrimVM_9e2e30.h"

// Detach each VM sink from the source that delivers its event.
void SkyrimVM::UnregisterScriptEventSinks()
{
    UnregisterScriptEvent(&ScriptEventSourceHolder::ActivateSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::ActiveEffectApplyRemoveSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::ActorLocationChangeSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::BookReadSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::CellAttachDetachSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::CellFullyLoadedSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::CombatSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::ContainerChangedSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::DeathSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::DestructionStageChangedSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::EnterBleedoutSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::EquipSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::FormDeleteSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::FurnitureSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::GrabReleaseSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::HitSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::LoadGameSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::LockChangedSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::MagicEffectApplySource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::MagicWardHitSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::MoveAttachDetachSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::ObjectLoadedSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::ObjectREFRTranslationSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::OpenCloseSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::PackageSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::PerkEntryRunSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::QuestInitSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::QuestStageSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::ResetSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::ResolveNPCTemplatesSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::SceneSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::SceneActionSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::ScenePhaseSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::SellSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::SleepStartSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::SleepStopSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::SpellCastSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::TopicInfoSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::TrackedStatsSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::TrapHitSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::TriggerSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::TriggerEnterSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::TriggerLeaveSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::UniqueIDChangeSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::SwitchRaceCompleteSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::PlayerBowShotSource);
    UnregisterScriptEvent(&ScriptEventSourceHolder::FastTravelEndSource);
}
