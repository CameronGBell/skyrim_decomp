// Source exposure: mixed (image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HUDMeter, HUDObject: EXE_RTTI
// BSFixedString, ~BSFixedString, ~HUDObject, setPctName, setBlinkingName, fadeOutName, fillPct: CRASHLOGGER_PDB(59818@2026.10.24)
// HUDObject::unk08, unk44, BSFixedString::entry: GUESS(low)
// HUDObject::HUDObject, BSFixedString::BSFixedString, HUDMeter::HUDMeter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "HUDMeter_93bc00.h"
