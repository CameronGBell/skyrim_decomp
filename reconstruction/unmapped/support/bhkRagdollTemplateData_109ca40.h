// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bhkRagdollTemplateData, bhkRagdollTemplateData::SaveBinary_140DF40F0: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRagdollTemplateDataSaveStream, bhkRagdollTemplateDataSaveOutput, bhkRagdollTemplateDataSavePart, bhkRagdollTemplateDataSaveBase, bhkRagdollTemplateDataSaveName, bhkRagdollTemplateDataSaveWrite, unknown00, position, unknown0C, write, output, slots, save, name, parts, unknown20, count, unknown2C, indices, unknown38, settings, bhkRagdollTemplateDataSaveTable, table: GUESS(low)
#pragma once

struct bhkRagdollTemplateDataSaveOutput
{
    unsigned char unknown00[8];
    unsigned position;
    unsigned char unknown0C[12];
    unsigned (*write)(bhkRagdollTemplateDataSaveOutput*, const void*, unsigned, unsigned*, unsigned);
};

struct bhkRagdollTemplateDataSaveStream
{
    unsigned char unknown00[0x2A0];
    bhkRagdollTemplateDataSaveOutput* output;
};

struct bhkRagdollTemplateDataSaveTable;
struct bhkRagdollTemplateDataSavePart
{
    bhkRagdollTemplateDataSaveTable* table;
};

struct bhkRagdollTemplateDataSaveTable
{
    void* slots[3];
    void (*save)(bhkRagdollTemplateDataSavePart*, bhkRagdollTemplateDataSaveStream&);
};

class bhkRagdollTemplateData
{
public:
    void SaveBinary_140DF40F0(bhkRagdollTemplateDataSaveStream& stream);

    unsigned char unknown00[0x10];
    const char* name;
    bhkRagdollTemplateDataSavePart** parts;
    unsigned char unknown20[8];
    unsigned count;
    unsigned char unknown2C[4];
    unsigned* indices;
    unsigned char unknown38[0x10];
    unsigned settings[5];
};

void bhkRagdollTemplateDataSaveBase(bhkRagdollTemplateData*, bhkRagdollTemplateDataSaveStream&);
void bhkRagdollTemplateDataSaveName(bhkRagdollTemplateDataSaveStream&, const char* const&);
