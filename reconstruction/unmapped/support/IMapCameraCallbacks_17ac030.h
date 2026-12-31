// Source exposure: mixed (pinned image, RTTI and CrashLogger table declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMapCameraCallbacks: EXE_RTTI STANDIN; partial
// Unk_00, Unk_01: CRASHLOGGER_PDB(59818@2026.10.24); order and return types from the recorded table type
// g_object20bc368: GUESS(low)
#pragma once

class IMapCameraCallbacks
{
public:
    virtual int Unk_00();              // 00
    virtual void Unk_01();             // 01
    virtual ~IMapCameraCallbacks() {}  // 02
};

extern IMapCameraCallbacks g_object20bc368;
