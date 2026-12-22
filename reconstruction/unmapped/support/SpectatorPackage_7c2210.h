// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SpectatorPackage, SpectatorPackage::ReadFromSaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// SpectatorPackageReader, Load, ReadCount, ReadReference, SpectatorPackageEntry, subject, target, value08, timestamp, value18, position, destination, flag34, flag35, entryTail, SpectatorPackageList, entries, Resize, ReadBase, baseData, startTime, valueE4, valueE8, valueEC, flagF0, spectators, g_spectatorPackageTime, GetTickCount: GUESS(low)
#pragma once

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
extern unsigned g_spectatorPackageTime;

struct SpectatorPackageReader
{
    void Load(void* data, unsigned size, unsigned width);
    unsigned ReadCount();
    void ReadReference(unsigned* handle);
};

struct SpectatorPackageEntry
{
    unsigned subject;
    unsigned target;
    unsigned value08;
    unsigned long long timestamp;
    unsigned value18;
    float position[3];
    float destination[3];
    bool flag34;
    bool flag35;
    unsigned char entryTail[10];
};
static_assert(sizeof(SpectatorPackageEntry) == 0x40, "Spectator entry stride");

struct SpectatorPackageList
{
    SpectatorPackageEntry* entries;
    void Resize(unsigned count);
};

class SpectatorPackage
{
public:
    void ReadFromSaveGame(SpectatorPackageReader* reader);

private:
    void ReadBase(SpectatorPackageReader* reader);
    unsigned char baseData[0xE0];
    unsigned startTime;
    unsigned valueE4;
    unsigned valueE8;
    unsigned valueEC;
    bool flagF0;
    float position[3];
    SpectatorPackageList spectators;
};
