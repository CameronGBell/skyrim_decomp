// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiBSBoneLODController, NiBSBoneLODController::SaveBinary_140D4E950: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBSBoneLODOutput, NiBSBoneLODStream, NiBSBoneLODGroup, NiBSBoneLODWrite, NiBSBoneLODSaveBase, WriteWord, WriteLink, slots, position, write, output, bones, capacity, count, base, level, levels, groups, groupCount, NiBSBoneLODDispatch, dispatch, unknown0C, unknown08, unknown50: GUESS(low)
#pragma once

struct NiBSBoneLODOutput;
using NiBSBoneLODWrite = unsigned (*)(NiBSBoneLODOutput*, const void*, unsigned, unsigned*, unsigned);

struct NiBSBoneLODOutput
{
    void* slots;
    unsigned position;
    unsigned char unknown0C[12];
    NiBSBoneLODWrite write;

// Write one unsigned value and advance by the number of bytes accepted.
    void WriteWord(const unsigned& value)
    {
        unsigned width = sizeof(value);
        position += write(this, &value, sizeof(value), &width, 1);
    }
};

struct NiBSBoneLODStream
{
    struct NiBSBoneLODDispatch
    {
        void* slots[12];
        void (*WriteLink)(NiBSBoneLODStream*, void*);
    };

    NiBSBoneLODDispatch* dispatch;
    unsigned char unknown08[0x298];
    NiBSBoneLODOutput* output;
};

struct NiBSBoneLODGroup
{
    void** bones;
    unsigned capacity;
    unsigned count;
};

class NiBSBoneLODController
{
public:
    void SaveBinary_140D4E950(NiBSBoneLODStream& stream);

    unsigned char base[0x48];
    unsigned level;
    unsigned levels;
    unsigned char unknown50[8];
    NiBSBoneLODGroup** groups;
    unsigned short capacity;
    unsigned short groupCount;
};

void NiBSBoneLODSaveBase(NiBSBoneLODController*, NiBSBoneLODStream&);
