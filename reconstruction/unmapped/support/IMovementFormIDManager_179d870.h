// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMovementFormIDManager: EXE_RTTI STANDIN; partial
// ProcessListMovementInterface: EXE_RTTI
// g_instance324ea28, g_object20b8040: GUESS(low)
#pragma once

class IMovementFormIDManager;
extern IMovementFormIDManager* g_instance324ea28;

class IMovementFormIDManager
{
public:
    virtual ~IMovementFormIDManager()  // 00
    {
        g_instance324ea28 = nullptr;
    }
};

class ProcessListMovementInterface : public IMovementFormIDManager
{
public:
    ProcessListMovementInterface() { g_instance324ea28 = this; }
};

extern ProcessListMovementInterface g_object20b8040;
