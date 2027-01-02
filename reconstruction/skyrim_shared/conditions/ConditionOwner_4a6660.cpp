// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4a6660 ConditionCheckParams::ConditionCheckParams
// CI hash: 0x4a6660 ??0ConditionCheckParams@@QEAA@PEAVTESObjectREFR@@0PEAVTESForm@@@Z
// Adapted bodies: ConditionOwner_4a6660::SetOwner (after unmapped/support/FreeFunction_4a6710.cpp of this project, CC0-1.0), through ConditionOwner_4a6660.h
#include "ConditionOwner_4a6660.h"

// What conditions are checked against: a subject, a target, and what follows from the form that owns the conditions.
ConditionCheckParams::ConditionCheckParams(TESObjectREFR* a_subject, TESObjectREFR* a_target, TESForm* a_owner) :
    actionRef(a_subject), targetRef(a_target), quest(nullptr), questStartEvent(nullptr), scopeActor(nullptr), unk28(false), packageDataList(nullptr)
{
    ConditionOwner_4a6660::SetOwner(*this, a_owner);
}
