// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESRegionDataGrass::CopyFrom: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegionDataGrass, TESRegionDataGrassList, clear, copyTo, blend, slot0, slot1, slot2, type, slot4, slot5, slot6, slot7, slot8, list, overrideGrass, empty, weight, setWeight, replace: GUESS(low)
#pragma once

#include <cmath>

struct TESRegionDataGrassList
{
    void clear();
    void copyTo(TESRegionDataGrassList* destination);
    void blend(float weight, TESRegionDataGrassList* source, float sourceWeight);
};

class TESRegionDataGrass
{
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual unsigned type();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual TESRegionDataGrassList* list();
    bool overrideGrass;
    bool empty;
    unsigned char weight;

    void setWeight(unsigned char value);
    void CopyFrom(TESRegionDataGrass* source, unsigned flags);
};
