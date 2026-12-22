// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PlayerControls, PlayerControls::sub_140707990: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControlsHandler, PlayerControlsHandler::~PlayerControlsHandler, PlayerControlsDetach, PlayerControlsDestroy, unknown00, handlers: GUESS(low)
#pragma once

struct PlayerControlsHandler
{
    virtual ~PlayerControlsHandler();
};

class PlayerControls
{
public:
    void sub_140707990();

private:
    unsigned char unknown00[0x170];
    PlayerControlsHandler* handlers[13];
};

extern "C" void PlayerControlsDetach(PlayerControls*, PlayerControlsHandler*);
