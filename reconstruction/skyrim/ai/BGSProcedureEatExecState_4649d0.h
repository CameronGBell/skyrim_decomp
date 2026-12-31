// Source exposure: mixed (community declarations; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureEatExecState: EXE_RTTI
// AIProcess, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// Function4649d0, Function6f0e30, Function7235a0, a_subject, a_flag: GUESS(low)
#pragma once

#include <cstdint>
#include "../../bsscript/Actor_6c5220.h"

class Actor;

class AIProcess
{
public:
    void Function6f0e30(Actor* a_subject, std::uint32_t a_flag);
    void Function7235a0(std::uint32_t a_flag);
};

class BGSProcedureEatExecState
{
public:
    void Function4649d0(Actor** a_subject);
};
