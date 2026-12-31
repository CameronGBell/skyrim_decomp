// Source exposure: mixed (the pinned image listing; community headers; sibling symbol data, 2013 map names and Fallout 4 PDB names through the included merged headers).
// Code origin: original reconstruction from the pinned image listing, on the event source of the merged leaves/BSTEventSource.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x9f8f30 BSTEventSource<TESInitScriptEvent>::RemoveEventSink
// CI hash: 0x9f8f30 ?RemoveEventSink@?$BSTEventSource@UTESInitScriptEvent@@@@QEAAXPEAV?$BSTEventSink@UTESInitScriptEvent@@@@@Z
// 0x9f90b0 BSTEventSource<TESLockChangedEvent>::RemoveEventSink
// CI hash: 0x9f90b0 ?RemoveEventSink@?$BSTEventSource@UTESLockChangedEvent@@@@QEAAXPEAV?$BSTEventSink@UTESLockChangedEvent@@@@@Z
// 0x9f9230 BSTEventSource<TESMagicEffectApplyEvent>::RemoveEventSink
// CI hash: 0x9f9230 ?RemoveEventSink@?$BSTEventSource@UTESMagicEffectApplyEvent@@@@QEAAXPEAV?$BSTEventSink@UTESMagicEffectApplyEvent@@@@@Z
// 0x9f93b0 BSTEventSource<TESMagicWardHitEvent>::RemoveEventSink
// CI hash: 0x9f93b0 ?RemoveEventSink@?$BSTEventSource@UTESMagicWardHitEvent@@@@QEAAXPEAV?$BSTEventSink@UTESMagicWardHitEvent@@@@@Z
// 0x9f9530 BSTEventSource<TESMoveAttachDetachEvent>::RemoveEventSink
// CI hash: 0x9f9530 ?RemoveEventSink@?$BSTEventSource@UTESMoveAttachDetachEvent@@@@QEAAXPEAV?$BSTEventSink@UTESMoveAttachDetachEvent@@@@@Z
// 0x9f96b0 BSTEventSource<TESObjectLoadedEvent>::RemoveEventSink
// CI hash: 0x9f96b0 ?RemoveEventSink@?$BSTEventSource@UTESObjectLoadedEvent@@@@QEAAXPEAV?$BSTEventSink@UTESObjectLoadedEvent@@@@@Z
// 0x9f9830 BSTEventSource<TESObjectREFRTranslationEvent>::RemoveEventSink
// CI hash: 0x9f9830 ?RemoveEventSink@?$BSTEventSource@UTESObjectREFRTranslationEvent@@@@QEAAXPEAV?$BSTEventSink@UTESObjectREFRTranslationEvent@@@@@Z
// 0x9f99b0 BSTEventSource<TESOpenCloseEvent>::RemoveEventSink
// CI hash: 0x9f99b0 ?RemoveEventSink@?$BSTEventSource@UTESOpenCloseEvent@@@@QEAAXPEAV?$BSTEventSink@UTESOpenCloseEvent@@@@@Z
// 0x9f9b30 BSTEventSource<TESPackageEvent>::RemoveEventSink
// CI hash: 0x9f9b30 ?RemoveEventSink@?$BSTEventSource@UTESPackageEvent@@@@QEAAXPEAV?$BSTEventSink@UTESPackageEvent@@@@@Z
// 0x9f9cb0 BSTEventSource<TESPerkEntryRunEvent>::RemoveEventSink
// CI hash: 0x9f9cb0 ?RemoveEventSink@?$BSTEventSource@UTESPerkEntryRunEvent@@@@QEAAXPEAV?$BSTEventSink@UTESPerkEntryRunEvent@@@@@Z
// 0x9f9e30 BSTEventSource<TESPlayerBowShotEvent>::RemoveEventSink
// CI hash: 0x9f9e30 ?RemoveEventSink@?$BSTEventSource@UTESPlayerBowShotEvent@@@@QEAAXPEAV?$BSTEventSink@UTESPlayerBowShotEvent@@@@@Z
// 0x9f9fb0 BSTEventSource<TESQuestInitEvent>::RemoveEventSink
// CI hash: 0x9f9fb0 ?RemoveEventSink@?$BSTEventSource@UTESQuestInitEvent@@@@QEAAXPEAV?$BSTEventSink@UTESQuestInitEvent@@@@@Z
// 0x9fa130 BSTEventSource<TESQuestStageEvent>::RemoveEventSink
// CI hash: 0x9fa130 ?RemoveEventSink@?$BSTEventSource@UTESQuestStageEvent@@@@QEAAXPEAV?$BSTEventSink@UTESQuestStageEvent@@@@@Z
// 0x9fa2b0 BSTEventSource<TESResetEvent>::RemoveEventSink
// CI hash: 0x9fa2b0 ?RemoveEventSink@?$BSTEventSource@UTESResetEvent@@@@QEAAXPEAV?$BSTEventSink@UTESResetEvent@@@@@Z
// 0x9fa430 BSTEventSource<TESResolveNPCTemplatesEvent>::RemoveEventSink
// CI hash: 0x9fa430 ?RemoveEventSink@?$BSTEventSource@UTESResolveNPCTemplatesEvent@@@@QEAAXPEAV?$BSTEventSink@UTESResolveNPCTemplatesEvent@@@@@Z
// 0x9fa5b0 BSTEventSource<TESSceneActionEvent>::RemoveEventSink
// CI hash: 0x9fa5b0 ?RemoveEventSink@?$BSTEventSource@UTESSceneActionEvent@@@@QEAAXPEAV?$BSTEventSink@UTESSceneActionEvent@@@@@Z
// 0x9fa730 BSTEventSource<TESSceneEvent>::RemoveEventSink
// CI hash: 0x9fa730 ?RemoveEventSink@?$BSTEventSource@UTESSceneEvent@@@@QEAAXPEAV?$BSTEventSink@UTESSceneEvent@@@@@Z
// 0x9fa8b0 BSTEventSource<TESScenePhaseEvent>::RemoveEventSink
// CI hash: 0x9fa8b0 ?RemoveEventSink@?$BSTEventSource@UTESScenePhaseEvent@@@@QEAAXPEAV?$BSTEventSink@UTESScenePhaseEvent@@@@@Z
// 0x9faa30 BSTEventSource<TESSellEvent>::RemoveEventSink
// CI hash: 0x9faa30 ?RemoveEventSink@?$BSTEventSource@UTESSellEvent@@@@QEAAXPEAV?$BSTEventSink@UTESSellEvent@@@@@Z
// 0x9fabb0 BSTEventSource<TESSleepStartEvent>::RemoveEventSink
// CI hash: 0x9fabb0 ?RemoveEventSink@?$BSTEventSource@UTESSleepStartEvent@@@@QEAAXPEAV?$BSTEventSink@UTESSleepStartEvent@@@@@Z
#include "EventSourceRemInl_02.h"

template void BSTEventSource<TESInitScriptEvent>::RemoveEventSink(BSTEventSink<TESInitScriptEvent>* a_sink);  // source at 0630
template void BSTEventSource<TESLockChangedEvent>::RemoveEventSink(BSTEventSink<TESLockChangedEvent>* a_sink);  // source at 06E0
template void BSTEventSource<TESMagicEffectApplyEvent>::RemoveEventSink(BSTEventSink<TESMagicEffectApplyEvent>* a_sink);  // source at 0738
template void BSTEventSource<TESMagicWardHitEvent>::RemoveEventSink(BSTEventSink<TESMagicWardHitEvent>* a_sink);  // source at 0790
template void BSTEventSource<TESMoveAttachDetachEvent>::RemoveEventSink(BSTEventSink<TESMoveAttachDetachEvent>* a_sink);  // source at 07E8
template void BSTEventSource<TESObjectLoadedEvent>::RemoveEventSink(BSTEventSink<TESObjectLoadedEvent>* a_sink);  // source at 0840
template void BSTEventSource<TESObjectREFRTranslationEvent>::RemoveEventSink(BSTEventSink<TESObjectREFRTranslationEvent>* a_sink);  // source at 0898
template void BSTEventSource<TESOpenCloseEvent>::RemoveEventSink(BSTEventSink<TESOpenCloseEvent>* a_sink);  // source at 08F0
template void BSTEventSource<TESPackageEvent>::RemoveEventSink(BSTEventSink<TESPackageEvent>* a_sink);  // source at 0948
template void BSTEventSource<TESPerkEntryRunEvent>::RemoveEventSink(BSTEventSink<TESPerkEntryRunEvent>* a_sink);  // source at 09A0
template void BSTEventSource<TESPlayerBowShotEvent>::RemoveEventSink(BSTEventSink<TESPlayerBowShotEvent>* a_sink);  // source at 0E70
template void BSTEventSource<TESQuestInitEvent>::RemoveEventSink(BSTEventSink<TESQuestInitEvent>* a_sink);  // source at 09F8
template void BSTEventSource<TESQuestStageEvent>::RemoveEventSink(BSTEventSink<TESQuestStageEvent>* a_sink);  // source at 0A50
template void BSTEventSource<TESResetEvent>::RemoveEventSink(BSTEventSink<TESResetEvent>* a_sink);  // source at 0B58
template void BSTEventSource<TESResolveNPCTemplatesEvent>::RemoveEventSink(BSTEventSink<TESResolveNPCTemplatesEvent>* a_sink);  // source at 0BB0
template void BSTEventSource<TESSceneActionEvent>::RemoveEventSink(BSTEventSink<TESSceneActionEvent>* a_sink);  // source at 0C60
template void BSTEventSource<TESSceneEvent>::RemoveEventSink(BSTEventSink<TESSceneEvent>* a_sink);  // source at 0C08
template void BSTEventSource<TESScenePhaseEvent>::RemoveEventSink(BSTEventSink<TESScenePhaseEvent>* a_sink);  // source at 0CB8
template void BSTEventSource<TESSellEvent>::RemoveEventSink(BSTEventSink<TESSellEvent>* a_sink);  // source at 0D10
template void BSTEventSource<TESSleepStartEvent>::RemoveEventSink(BSTEventSink<TESSleepStartEvent>* a_sink);  // source at 0D68
