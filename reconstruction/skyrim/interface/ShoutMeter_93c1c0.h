// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShoutMeter, HUDMeter, HUDObject: EXE_RTTI
// BSFixedString, ~BSFixedString, ~HUDObject, setPctName, setBlinkingName, fadeOutName, fillPct, cooldown: CRASHLOGGER_PDB(59818@2026.10.24)
// HUDObject::unk08, unk44, BSFixedString::entry, ShoutMeter::ShoutMeter: GUESS(low)
// HUDObject::HUDObject, BSFixedString::BSFixedString, HUDMeter::HUDMeter, ShoutMeter::unk4C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "HUDMeter_93bc00.h"

class ShoutMeter : public HUDMeter
{
public:
    ShoutMeter();
    ~ShoutMeter() override = default;  // compared: 0x93c1c0 (scalar deleting form)

    // 48
    float cooldown;
    std::uint32_t unk4C;
};
static_assert(0x50 == sizeof(ShoutMeter), "meter spans 0x50 bytes");
