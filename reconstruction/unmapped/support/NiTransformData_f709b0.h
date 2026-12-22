// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiTransformData, NiTransformData::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTransformDataEqualBase, NiTransformDataKeyEqual, g_NiTransformDataComparisons, baseData, rotationCount, positionCount, scaleCount, rotationType, positionType, scaleType, rotationStride, positionStride, scaleStride, rotations, positions, scales: GUESS(low)
#pragma once

class NiTransformData;
bool NiTransformDataEqualBase(NiTransformData* left, NiTransformData* right);

using NiTransformDataKeyEqual = bool (*)(const unsigned char*, const unsigned char*);
extern NiTransformDataKeyEqual g_NiTransformDataComparisons[][6];

class NiTransformData
{
public:
    bool IsEqual(NiTransformData* other);

private:
    unsigned char baseData[0x10];
    unsigned short rotationCount;
    unsigned short positionCount;
    unsigned short scaleCount;
    int rotationType;
    int positionType;
    int scaleType;
    unsigned char rotationStride;
    unsigned char positionStride;
    unsigned char scaleStride;
    unsigned char* rotations;
    unsigned char* positions;
    unsigned char* scales;
};
