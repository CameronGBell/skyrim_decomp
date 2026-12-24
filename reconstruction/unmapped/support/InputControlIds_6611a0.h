// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// InputControlIds, InputControlIds::Free_1405BB1A0: CRASHLOGGER_PDB(59818@2026.10.24)
// InputControlIdsEntry, value, instanceHeader, controls, InputControlIdsRelease, InputControlIdsReleaseEight, g_inputControlIds: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct InputControlIdsEntry
{
    const char* value;
};

class InputControlIds
{
public:
    void Free_1405BB1A0();

    std::uint8_t instanceHeader[8];
    InputControlIdsEntry controls[103];
};

extern "C" void InputControlIdsRelease(InputControlIdsEntry* entry);
extern "C" InputControlIds* g_inputControlIds;
