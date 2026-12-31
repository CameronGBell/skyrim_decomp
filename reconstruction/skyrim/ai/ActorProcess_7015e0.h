// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Draft: published near miss drafts/sse-steam-1-7-104/7015e0.cpp of this project, finished here
// ActorProcess, ActorProcess::GetReanimator: CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData, reanimateCaster: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// gap08, gap000, gap00: GUESS(low)
// high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of AIProcess there, the community name of this class
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the shared header below
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../bsscript/Actor_6c5220.h"

struct HighProcessData
{
    std::uint8_t gap000[0xE0];
    // 0xE0
    BSPointerHandle<Actor> reanimateCaster;
};

class ActorProcess
{
public:
    // The actor that raised this one from the dead, if it still exists.
    Actor* GetReanimator();

    std::uint64_t gap00;
    std::uint64_t gap08;
    // 0x10
    HighProcessData* high;
};
static_assert(0x10 == offsetof(ActorProcess, high), "high data at 0x10");
