// Source exposure: mixed (the pinned image listing; community headers; sibling symbol data, 2013 map names and Fallout 4 PDB names through the included merged headers).
// Code origin: original reconstruction from the pinned image listing, on the event source of the merged leaves/BSTEventSource.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESInitScriptEvent, TESLockChangedEvent, TESMagicEffectApplyEvent, TESMagicWardHitEvent, TESMoveAttachDetachEvent, TESObjectLoadedEvent, TESObjectREFRTranslationEvent, TESOpenCloseEvent, TESPackageEvent, TESPerkEntryRunEvent, TESPlayerBowShotEvent, TESQuestInitEvent, TESQuestStageEvent, TESResetEvent, TESResolveNPCTemplatesEvent, TESSceneActionEvent, TESSceneEvent, TESScenePhaseEvent, TESSellEvent, TESSleepStartEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only declared
// EventSourceRemInl_02: GUESS(low) STANDIN; the name of this shard of listener removals
#pragma once

#include "BSTEventSource_9f8f30.h"

// This shard has only instantiations of a member template.
struct EventSourceRemInl_02 {};

// The type of each source follows from the one call of its function. The caller, the script VM's clean-up at 0x9e2e30 (for the first one its destructor, 0x9d6580),
// passes a source at a fixed offset of the script event holder, whose bases bsscript/ScriptEventSourceHolder_1da8f0.h lists
// in order.
struct TESInitScriptEvent;
struct TESLockChangedEvent;
struct TESMagicEffectApplyEvent;
struct TESMagicWardHitEvent;
struct TESMoveAttachDetachEvent;
struct TESObjectLoadedEvent;
struct TESObjectREFRTranslationEvent;
struct TESOpenCloseEvent;
struct TESPackageEvent;
struct TESPerkEntryRunEvent;
struct TESPlayerBowShotEvent;
struct TESQuestInitEvent;
struct TESQuestStageEvent;
struct TESResetEvent;
struct TESResolveNPCTemplatesEvent;
struct TESSceneActionEvent;
struct TESSceneEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSleepStartEvent;
