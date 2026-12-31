// Source exposure: mixed (2013 linker map; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, TESObjectREFR, currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess, AIProcess::FadeOut: SYMBOLS(tesv-2013-map)
// PlayerCharacter::FadeOut: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
#pragma once

#include "../../bsscript/Actor_6c5220.h"

class TESObjectREFR;

class AIProcess
{
public:
    void FadeOut(Actor* actor, TESObjectREFR* trigger, bool teleport);
};

class PlayerCharacter : public Actor
{
public:
    void FadeOut();  // compared: 0x691a40
};
