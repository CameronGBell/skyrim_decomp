// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; labelled there: unmapped/support/FreeFunction_6e54d0.h, FreeFunction_ec1d30.h, FreeFunction_ec1dd0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Job_Ragdoll_post_physics: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member function this callback calls is declared
// ProcessLists::Function783c60: GUESS(low)
// g_processLists219e570: GUESS(low); the process lists pointer, as named in the merged unit bsscript/GameFunctions_3510d0.h
// Manager3243338, Manager3243338::Function7dbe30, g_manager3243338: STANDIN GUESS(low); the class of the global object is not identified
// kRagdollJobList, kRagdollStartEvent, kRagdollDoneEvent, kWaitSlot, a_list, list, scope, threadBitScope: GUESS(low)
// JobList, JobList::Submit, JobList::Finish, JobList::CallClear, JobScope, GetJobListByIndex: from FreeFunction_6e6250.h, labelled there
// Functionec1dd0: from the merged FreeFunction_ec1dd0.h, labelled there
// Functionec1d30: from the merged FreeFunction_ec1d30.h, labelled there
// ThreadBitScope, ChangeThreadBit: from the merged FreeFunction_6e54d0.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_6e54d0.h"
#include "FreeFunction_ec1d30.h"
#include "FreeFunction_ec1dd0.h"

class ProcessLists
{
public:
    void Function783c60(JobList* a_list);  // 0x783c60
};

extern ProcessLists* g_processLists219e570;

class Manager3243338
{
public:
    void Function7dbe30();  // 0x7dbe30
};

extern Manager3243338* g_manager3243338;

constexpr std::int32_t  kRagdollJobList = 0x8;
constexpr std::uint32_t kWaitSlot = 0x0;
constexpr std::uint32_t kRagdollStartEvent = 0xD;
constexpr std::uint32_t kRagdollDoneEvent = 0xF;

void Job_Ragdoll_post_physics(void*);  // compared: 0x6e55a0
