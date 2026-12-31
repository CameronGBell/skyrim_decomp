// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, TESObjectREFR, NiAVObject, TaskQueueInterface: EXE_RTTI
// TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// TaskQueueInterface::Function668de0: GUESS(low); the name the merged TaskQueueInterface unit uses
// Character::Function67de40, Slot01 to Slot6F, target, g_player31df300, g_taskQueue3242650: GUESS(low)
#pragma once
#include "../../bsscript/TESObjectREFR_359250.h"


class NiAVObject;
class TESObjectREFR;

class TaskQueueInterface
{
public:
    void Function668de0(TESObjectREFR* target);
};

bool IsTaskPoolRequired();

class Actor : public TESObjectREFR
{
};

class Character : public Actor
{
public:
    void Function67de40();
};

// The player character, which this function skips.
extern Character* g_player31df300;

// The task queue the request goes to.
extern TaskQueueInterface* g_taskQueue3242650;
