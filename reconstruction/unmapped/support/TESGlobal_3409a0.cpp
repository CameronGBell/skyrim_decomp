// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3409a0 TESGlobal::ReadFromFileStream_1402E4540
// CI hash: 0x3409a0 ?ReadFromFileStream_1402E4540@TESGlobal@@QEAA_NPEAUTESGlobalStream@@@Z
// Adapted bodies: none.
#include "TESGlobal_3409a0.h"

#include <intrin.h>

// Load the global's typed value, editor identifier and optional metadata.
bool TESGlobal::ReadFromFileStream_1402E4540(TESGlobalStream* stream)
{
    if (stream->FormType() != 9) {
        return false;
    }

    BeginLoad(stream);
    while (const unsigned type = stream->RecordType()) {
// The stream packs each four-character record tag in little-endian order.
        switch (type) {
        case 'DAMV':
            ReadScripts(stream);
            break;
        case 'DIDE': {
            TESGlobalContextScope scope;
            const unsigned size = stream->recordSize;
            TESGlobalBuffer buffer(size, 8);
            char* id = buffer.data;
            stream->Read(id, 512);
            methods->setEditorId(this, id);
            break;
        }
        case 'DNBO':
            methods->readBounds(this, stream);
            break;
        case 'MANF':
            stream->Read(&valueType, 1);
            break;
        case 'VTLF':
            stream->Read(&valueBits, 4);
            if (stream->swapEndian) {
// Convert the stored byte order to native order.
                valueBits = _byteswap_ulong(valueBits);
            }
            break;
        }
        if (!stream->Advance()) {
            break;
        }
    }

    SetLoaded(true);
    return true;
}
