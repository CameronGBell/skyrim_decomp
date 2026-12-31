// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: reconstruction from the pinned image listing; the job list steps follow Job_Actor_animation in unmapped/support/FreeFunction_6e5170.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Job_Non_render_safe_AI: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the one in the merged FreeFunction_6e5040.h has none of the three member functions this callback calls
// ProcessLists::Function783f20: GUESS(low); CrashLogger calls 0x783f20 UI::OnEnterExitItemMenu, which does not fit: it is called here on the process lists, and the merged unit unmapped/support/Obj783f20.h has it under a placeholder owner
// ProcessLists::Function783f40, ProcessLists::Function784770, a_begin, a_list, a_seconds: GUESS(low)
// g_processLists219e570: GUESS(low); the process lists pointer, as named in other merged units
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this callback uses is declared
// AIProcess::Function720d90, a_subject: GUESS(low)
// g_frameSeconds3275608: GUESS(low); as named in the merged unit skyrim/ai/ActorProcess_724450.h
// Main: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged header has Main::Function65b1f0
// Main::singleton: GUESS(low); the global pointer at address 0x3230530, declared as in the merged unit skyrim_shared/forms/TESFile.h
// Main::Function65b1f0: GUESS(low)
// kSafeAIJobList, kSafeAIStartEvent, kSafeAIListDoneEvent, kSafeAIDoneEvent, threadBitScope, listBitScope, list, scope: GUESS(low)
// PlayerCharacter::GetCurrentProcess: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter::sub_1406A4EA0: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/PlayerCharacter_741580.h
// g_player3230778: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// JobList: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); through unmapped/support/FreeFunction_6e6250.h
// JobScope: STANDIN GUESS(low); through unmapped/support/FreeFunction_6e6250.h
// GetJobListByIndex: CRASHLOGGER_PDB(59818@2026.10.24); through unmapped/support/FreeFunction_6e6250.h
// ThreadBitScope: STANDIN GUESS(low); through unmapped/support/FreeFunction_6e54d0.h
// Functionec1d30: GUESS(low); through unmapped/support/FreeFunction_ec1d30.h
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "../../skyrim_shared/actors/PlayerCharacter_741580.h"

#include <cstdint>

#include "FreeFunction_6e54d0.h"
#include "FreeFunction_6e6250.h"
#include "FreeFunction_ec1d30.h"

class ProcessLists
{
public:
    void Function783f20(bool a_begin);     // 0x783f20
    void Function783f40(JobList* a_list);  // 0x783f40
    void Function784770(float a_seconds);  // 0x784770
};

class AIProcess
{
public:
    void Function720d90(Actor* a_subject);  // 0x720d90
};

class Main
{
public:
    void Function65b1f0();  // 0x65b1f0

    static Main* singleton;  // 0x3230530
};

extern ProcessLists*    g_processLists219e570;
extern float            g_frameSeconds3275608;

constexpr std::int32_t  kSafeAIJobList = 0x9;
constexpr std::uint32_t kSafeAIStartEvent = 0x13;
constexpr std::uint32_t kSafeAIListDoneEvent = 0x17;
constexpr std::uint32_t kSafeAIDoneEvent = 0x14;

void Job_Non_render_safe_AI(void*);  // compared: 0x6e5db0
