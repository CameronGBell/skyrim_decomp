// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEntryPointPerkEntry: EXE_RTTI
// BGSEntryPointPerkEntry::MultiplyOnePlusActorValueMult: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEntryPointFunctionData, BGSEntryPointFunctionData::FunctionType, BGSEntryPointFunctionData::GetType, kTwoValue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEntryPointFunctionDataTwoValue, ActorValueOwner, ActorValueOwner::GetActorValue, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEntryPointFunctionDataTwoValue::data1, BGSEntryPointFunctionDataTwoValue::data2, TESObjectREFR::unk08, TESObjectREFR::formType, TESObjectREFR::unk1B, g_entryPointOneArgCount: GUESS(low); offsets and global observed in listing
#pragma once

#include <cstddef>
#include <cstdint>
#include "TESObjectREFR_38d550.h"

class BGSEntryPointPerkEntry
{
public:
    static void MultiplyOnePlusActorValueMult(TESObjectREFR* a_refr, std::uint32_t a_functionType, std::uint8_t a_numArgs, void** a_args, BGSEntryPointFunctionData* a_data);
};
