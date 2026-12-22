// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSImpactData, BGSImpactData::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSImpactDataTexture, BGSImpactDataLink, BGSImpactDataFile, BGSImpactDataRemap, BGSImpactDataLookup, BGSImpactDataCast, BGSImpactDataSound, BGSImpactDataAssign, BGSImpactDataMark, g_BGSImpactDataFormType, g_BGSImpactDataTextureType, g_BGSImpactDataEffectType, g_BGSImpactDataDefault, prefix, flags, BGSImpactDataTestBit, reservedBeforeOptions, options, primary, secondary, soundA, soundB, effect, decal, id, form, unknownTexture, path: GUESS(low)
#pragma once

#include <cstdint>

struct BGSImpactDataTexture
{
    unsigned char unknownTexture[0xC0];
    const char* path;
};

struct BGSImpactDataLink
{
// A pending link holds a file-local ID in the low bits of the form slot.
    unsigned id() const
    {
        return static_cast<unsigned>(reinterpret_cast<std::uintptr_t>(form));
    }

    void* form;
};

class BGSImpactData
{
public:
    void InitItemImpl();

    unsigned char prefix[0x10];
    unsigned flags;
    unsigned char reservedBeforeOptions[0x48];
    unsigned options;
    BGSImpactDataLink primary;
    BGSImpactDataLink secondary;
    BGSImpactDataLink soundA;
    BGSImpactDataLink soundB;
    BGSImpactDataLink effect;
    unsigned char decal[0x28];
};

extern const char g_BGSImpactDataFormType[];
extern const char g_BGSImpactDataTextureType[];
extern const char g_BGSImpactDataEffectType[];
extern const char g_BGSImpactDataDefault[];

void* BGSImpactDataFile(BGSImpactData*, int);
void BGSImpactDataRemap(unsigned*, void*);
void* BGSImpactDataLookup(unsigned);
void* BGSImpactDataCast(void*, int, const char*, const char*, int);
void* BGSImpactDataSound(unsigned);
void BGSImpactDataAssign(void*, const char*);
void BGSImpactDataMark(BGSImpactData*, bool);
