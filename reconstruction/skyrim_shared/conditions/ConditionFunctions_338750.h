// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsActor: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
// TESObjectREFR::AsActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through bsscript/Actor_6c5220.h
// a_thisObj, a_param1, a_param2, a_result: GUESS(low)
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bsscript/Actor_6c5220.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bsscript/Actor_6c5220.h"

static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class ConditionFunctions
{
public:
    static bool IsActor(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);
};
