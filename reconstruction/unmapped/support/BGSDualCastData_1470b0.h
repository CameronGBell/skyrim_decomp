// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSDualCastData, BGSDualCastData::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDualCastDataFile, BGSDualCastDataBaseType, BGSDualCastDataType1, BGSDualCastDataType2, BGSDualCastDataType3, BGSDualCastDataType4, BGSDualCastDataType5, BGSDualCastDataFileFor, BGSDualCastDataAdjustID, BGSDualCastDataLookup, BGSDualCastDataSetReady, BGSDualCastDataConvert, BGSDualCastData::resolveLink, unknown00, flags, BGSDualCastDataTestBit, unknown14, links, unknown58: GUESS(low)
#pragma once

#include <cstdint>

class BGSDualCastDataFile;

class BGSDualCastData
{
public:
    void InitItemImpl();

private:
    void resolveLink(std::uintptr_t& link, const void* type);

    unsigned char unknown00[0x10];
    unsigned flags;
    unsigned char unknown14[0x1c];
    std::uintptr_t links[5];
    unsigned char unknown58[8];
};
static_assert(sizeof(BGSDualCastData) == 0x60, "Dual cast data size");

extern "C" {
    BGSDualCastDataFile* BGSDualCastDataFileFor(BGSDualCastData*, int);
    void BGSDualCastDataAdjustID(unsigned&, BGSDualCastDataFile*);
    void* BGSDualCastDataLookup(unsigned);
    void BGSDualCastDataSetReady(BGSDualCastData*, bool);
    void* BGSDualCastDataConvert(void*, int, const void*, const void*, int);
    extern const char BGSDualCastDataBaseType[];
    extern const char BGSDualCastDataType1[];
    extern const char BGSDualCastDataType2[];
    extern const char BGSDualCastDataType3[];
    extern const char BGSDualCastDataType4[];
    extern const char BGSDualCastDataType5[];
}

// Replace a nonzero identifier with a pointer of the requested form type.
inline void BGSDualCastData::resolveLink(std::uintptr_t& link, const void* type)
{
    unsigned id = static_cast<unsigned>(link);
    if (id) {
        BGSDualCastDataAdjustID(id, BGSDualCastDataFileFor(this, -1));
        link = reinterpret_cast<std::uintptr_t>(BGSDualCastDataConvert(
            BGSDualCastDataLookup(id), 0, BGSDualCastDataBaseType, type, 0));
    }
}
