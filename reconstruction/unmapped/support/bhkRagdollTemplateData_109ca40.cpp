// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x109ca40 bhkRagdollTemplateData::SaveBinary_140DF40F0
// CI hash: 0x109ca40 ?SaveBinary_140DF40F0@bhkRagdollTemplateData@@QEAAXAEAUbhkRagdollTemplateDataSaveStream@@@Z
// Adapted bodies: none.
#include "bhkRagdollTemplateData_109ca40.h"

// Write one field and advance the stream by the number of bytes written.
static inline void bhkRagdollTemplateDataSaveWrite(bhkRagdollTemplateDataSaveOutput* output, unsigned& value)
{
    unsigned widths[] = { sizeof(value) };
    output->position += output->write(output, &value, sizeof(value), widths, 1);
}

// Save the template settings and part indices before serializing the parts.
void bhkRagdollTemplateData::SaveBinary_140DF40F0(bhkRagdollTemplateDataSaveStream& stream)
{
    bhkRagdollTemplateDataSaveBase(this, stream);
    unsigned partCount = count;
    bhkRagdollTemplateDataSaveName(stream, name);
    bhkRagdollTemplateDataSaveWrite(stream.output, settings[0]);
    bhkRagdollTemplateDataSaveWrite(stream.output, settings[1]);
    bhkRagdollTemplateDataSaveWrite(stream.output, settings[2]);
    bhkRagdollTemplateDataSaveWrite(stream.output, settings[3]);
    bhkRagdollTemplateDataSaveWrite(stream.output, settings[4]);
    bhkRagdollTemplateDataSaveWrite(stream.output, partCount);

    for (unsigned i = 0; i < partCount; ++i) {
        unsigned index = indices[i];
        bhkRagdollTemplateDataSaveWrite(stream.output, index);
    }
    for (unsigned i = 0; i < partCount; ++i) {
        auto* part = parts[i];
        part->table->save(part, stream);
    }
}
