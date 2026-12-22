// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfa31b0 NiMeshPSysData::SaveBinary_140D0C170
// CI hash: 0xfa31b0 ?SaveBinary_140D0C170@NiMeshPSysData@@QEAAXAEAUNiMeshPSysDataStream@@@Z
// Adapted bodies: none.

#include "NiMeshPSysData_fa31b0.h"

// Save the particle settings and entry IDs before recording the mesh link.
void NiMeshPSysData::SaveBinary_140D0C170(NiMeshPSysDataStream& stream)
{
    NiMeshPSysDataSaveBase(this, stream);
    stream.output->NiMeshPSysDataWriteValue(capacity);
    stream.output->NiMeshPSysDataWriteValue(static_cast<unsigned char>(enabled));
    stream.output->NiMeshPSysDataWriteValue(static_cast<unsigned>(count));
    for (unsigned i = 0; i < count; ++i) {
        unsigned missing;
        auto* entry = entries[i];
        if (entry) {
            unsigned id = entry->id;
            stream.output->NiMeshPSysDataWriteValue(id);
        } else {
            missing = 0;
            stream.output->NiMeshPSysDataWriteValue(missing);
        }
    }
    stream.slots->saveLink(&stream, mesh);
}
