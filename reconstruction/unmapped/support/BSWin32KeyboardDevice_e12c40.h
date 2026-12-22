// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSWin32KeyboardDevice, BSWin32KeyboardDevice::RemapNumpadKey: CRASHLOGGER_PDB(59818@2026.10.24)
// GetKeyState: GUESS(low)
#pragma once

extern "C" __declspec(dllimport) short __stdcall GetKeyState(int key);

class BSWin32KeyboardDevice
{
public:
    unsigned RemapNumpadKey(unsigned scanCode);
};
