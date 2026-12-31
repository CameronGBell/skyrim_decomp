// Source exposure: mixed (community declarations, CrashLogger PDB names and the contributor-owned pack).
// Code origin: original; the listing, community declarations and CrashLogger PDB names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ControlMap, UserEventMapping, eventID, inputKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ControlMap::CompareEventMappingInputKey: CRASHLOGGER_PDB(59818@2026.10.24)
// UserEventEnabledEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ControlMap::unk00, ControlMap::userEventSource: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSTEventSource_771060.h"

class UserEventEnabledEvent;

class ControlMap
{
public:
    struct UserEventMapping
    {
        const char* eventID;     // 00
        std::uint32_t inputKey;  // 08 (low 16: inputKey, high 16: modifier)
    };

    static std::int32_t CompareEventMappingInputKey(const UserEventMapping* a_lhs, const UserEventMapping* a_rhs);  // compared: 0xcf1770

    std::uint64_t                           unk00;            // 00
    BSTEventSource<UserEventEnabledEvent> userEventSource;  // 08; AddEventSink at 0x771060
};
