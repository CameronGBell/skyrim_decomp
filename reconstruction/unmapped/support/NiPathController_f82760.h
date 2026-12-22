// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiPathController::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPathController, NiPathControllerData, NiPathControllerDataTable, reserved, table, equal, count, NiPathControllerEqualBase, flags, path, timing, lengths, totalLength, bankAngle, smoothing, axis, bankDirection, flag, unknown, unknownTail: GUESS(low)
#pragma once

struct NiPathControllerData;
struct NiPathControllerDataTable
{
    void (*reserved[28])();
    bool (*equal)(NiPathControllerData*, NiPathControllerData*);
};

struct NiPathControllerData
{
    NiPathControllerDataTable* table;
    unsigned char reserved[8];
    unsigned count;
};

class NiPathController
{
    unsigned char reserved[0x48];
    unsigned short flags;
    unsigned char unknown[14];
    NiPathControllerData* path;
    NiPathControllerData* timing;
    float* lengths;
    float totalLength;
    float bankAngle;
    float smoothing;
    unsigned short axis;
    unsigned char unknownTail[6];
    int bankDirection;

    bool flag(unsigned bit) const { return ((flags >> bit) & 1) != 0; }

public:
    bool IsEqual(NiPathController* other);
};

extern "C" bool NiPathControllerEqualBase(NiPathController*, NiPathController*);
