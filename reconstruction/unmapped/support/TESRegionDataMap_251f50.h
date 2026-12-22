// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESRegionDataMap, TESRegionDataMap::CopyFrom: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegionDataMapName, TESRegionDataMapCopy, TESRegionDataMapSource, TESRegionDataMapTable, TESRegionDataMapSetPriority, type, text, table, otherSlots, overrideMap, empty, priority, name: GUESS(low)
#pragma once

struct TESRegionDataMapName
{
    void TESRegionDataMapCopy(const TESRegionDataMapName& source);
    const char* text;
};

struct TESRegionDataMapSource;

struct TESRegionDataMapTable
{
    void* otherSlots[3];
    unsigned (*type)(const TESRegionDataMapSource*);
};

struct TESRegionDataMapSource
{
    const TESRegionDataMapTable* table;
    unsigned char overrideMap;
    bool empty;
    unsigned char priority;
};

class TESRegionDataMap : public TESRegionDataMapSource
{
public:
    void CopyFrom(TESRegionDataMapSource* source, unsigned copy);

private:
    void TESRegionDataMapSetPriority(unsigned char value);
    TESRegionDataMapName name;
};
