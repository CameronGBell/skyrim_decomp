// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiMeshPSysData, NiMeshPSysData::SaveBinary_140D0C170: CRASHLOGGER_PDB(59818@2026.10.24)
// NiMeshPSysDataSlots, NiMeshPSysDataOutput, NiMeshPSysDataStream, NiMeshPSysDataEntry, NiMeshPSysDataSaveBase, prefix, position, reserved, write, NiMeshPSysDataWriteValue, slots, saveLink, output, id, baseData, mesh, enabled, capacity, entries, count: GUESS(low)
#pragma once

struct NiMeshPSysDataOutput
{
    void* prefix;
    unsigned position;
    void* reserved;
    unsigned (*write)(NiMeshPSysDataOutput*, const void*, unsigned, unsigned*, unsigned);

    // Advance the output position by the amount actually written.
    template <class T>
    void NiMeshPSysDataWriteValue(const T& value)
    {
        unsigned width = sizeof(T);
        position += write(this, &value, sizeof(T), &width, 1);
    }
};

struct NiMeshPSysDataStream
{
    struct NiMeshPSysDataSlots
    {
        void* reserved[12];
        void (*saveLink)(NiMeshPSysDataStream*, void*);
    };

    NiMeshPSysDataSlots* slots;
    unsigned char prefix[0x298];
    NiMeshPSysDataOutput* output;
};

struct NiMeshPSysDataEntry
{
    unsigned char prefix[0x10];
    unsigned short id;
};

class NiMeshPSysData
{
public:
    void SaveBinary_140D0C170(NiMeshPSysDataStream& stream);

    unsigned char baseData[0xA8];
    void* mesh;
    bool enabled;
    unsigned capacity;
    void* reserved;
    NiMeshPSysDataEntry** entries;
    unsigned short prefix;
    unsigned short count;
};

void NiMeshPSysDataSaveBase(NiMeshPSysData*, NiMeshPSysDataStream&);
