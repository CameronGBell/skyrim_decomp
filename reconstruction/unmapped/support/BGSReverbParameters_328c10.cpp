// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x328c10 BGSReverbParameters::ReadFromFileStream_1402CD200
// Adapted bodies: none.
#include "BGSReverbParameters_328c10.h"

// Read reverb records, preserving partial fields and limiting decay and frequency.
bool BGSReverbParameters::ReadFromFileStream_1402CD200(BGSReverbFile* file)
{
    bool loaded = false;
    if (file->FormType() == 134) {
        BeginLoad(file);
        int type = file->RecordType();
        while (type) {
            switch (type) {
            case 'DNBO':
                table->readBounds(this, file);
                break;
            case 'DIDE': {
                ReadName(file);
                break;
            }
            case 'DAMV':
                ReadScripts(file);
                break;
            case 'ATAD':
                loaded = ReadParameters(file);

                parameters.LimitValues();
                break;
            }
            if (!file->Next())
                break;
            type = file->RecordType();
        }
    }
    return loaded;
}
