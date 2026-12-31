// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueMeter, HUDMeter, HUDObject: EXE_RTTI
// BSFixedString, ~BSFixedString, ~HUDObject, setPctName, setBlinkingName, fadeOutName, fillPct, actorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// HUDObject::unk08, unk44, BSFixedString::entry, ActorValueMeter::ActorValueMeter, unk4C: GUESS(low)
// HUDObject::HUDObject, BSFixedString::BSFixedString, HUDMeter::HUDMeter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "../../skyrim/interface/HUDMeter_93bc00.h"

class ActorValueMeter : public HUDMeter
{
public:
    ActorValueMeter();
    ~ActorValueMeter() override = default;  // compared: 0x93bc00 (scalar deleting form)

    // 48
    std::uint32_t actorValue;
    std::uint32_t unk4C;
};
static_assert(0x50 == sizeof(ActorValueMeter), "meter spans 0x50 bytes");
