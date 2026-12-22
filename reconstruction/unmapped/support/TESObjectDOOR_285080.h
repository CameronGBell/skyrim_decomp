// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectDOOR, TESObjectDOOR::LinkRandomTeleportDoors: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectDOORVector, TESObjectDOORScale, TESObjectDOORRef, TESObjectDOORTeleport, TESObjectDOORFind, TESObjectDOORAdd, TESObjectDOORHandle, TESObjectDOORMarker, TESObjectDOORDirection, TESObjectDOORSetPosition, TESObjectDOORSetRotation, TESObjectDOORDistance, TESObjectDOORClearance, TESObjectDOORMinimum, prefix, flags, x, y, z, base, rotation, position, target: GUESS(low)
#pragma once

struct TESObjectDOORVector
{
    float x;
    float y;
    float z;

    inline void TESObjectDOORScale(float factor)
    {
        x *= factor;
        y *= factor;
        z *= factor;
    }
};

struct TESObjectDOORRef;

class TESObjectDOOR
{
public:
    static void LinkRandomTeleportDoors(TESObjectDOORRef* first, TESObjectDOORRef* second);

    unsigned char prefix[0xB0];
    unsigned char flags;
};

struct TESObjectDOORRef
{
    unsigned char prefix[0x40];
    TESObjectDOOR* base;
    TESObjectDOORVector rotation;
    TESObjectDOORVector position;
};

struct TESObjectDOORTeleport
{
    unsigned target;
};

extern "C" {
    TESObjectDOORTeleport* TESObjectDOORFind(TESObjectDOORRef*);
    TESObjectDOORTeleport* TESObjectDOORAdd(TESObjectDOORRef*);
    unsigned* TESObjectDOORHandle(TESObjectDOORRef*, unsigned*);
    TESObjectDOORRef* TESObjectDOORMarker(TESObjectDOORRef*);
    void TESObjectDOORDirection(TESObjectDOORRef*, TESObjectDOORVector*, float);
    void TESObjectDOORSetPosition(TESObjectDOORTeleport*, const TESObjectDOORVector&);
    void TESObjectDOORSetRotation(TESObjectDOORTeleport*, const TESObjectDOORVector&);
    extern float TESObjectDOORDistance;
    extern const float TESObjectDOORClearance;
    extern float TESObjectDOORMinimum;
}
