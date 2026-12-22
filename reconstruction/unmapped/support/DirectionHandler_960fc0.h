// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DirectionHandler, DirectionHandler::ProcessThumbstick: CRASHLOGGER_PDB(59818@2026.10.24)
// DirectionHandlerStick, DirectionHandlerSend, g_DirectionHandlerDeadZone, g_DirectionHandlerNeutralX, g_DirectionHandlerNeutralY, g_DirectionHandlerClock, g_DirectionHandlerKey, prefix, x, y, nextRepeat, initialDelay, repeatDelay, started, repeats, repeatLimit, state, disabled, processed: GUESS(low)
#pragma once

struct DirectionHandlerStick
{
    unsigned char prefix[0x28];
    float x;
    float y;
};

class DirectionHandler
{
public:
    bool ProcessThumbstick(DirectionHandlerStick* stick);

    unsigned char prefix[0x10];
    float nextRepeat;
    float initialDelay;
    float repeatDelay;
    unsigned started;
    unsigned repeats;
    unsigned repeatLimit;
    unsigned char state;
    bool disabled;
    bool processed;
};

extern const float g_DirectionHandlerDeadZone;
extern const float g_DirectionHandlerNeutralX;
extern const float g_DirectionHandlerNeutralY;
extern unsigned g_DirectionHandlerClock;
extern unsigned g_DirectionHandlerKey;
void DirectionHandlerSend(DirectionHandler* handler, unsigned action, unsigned key);
