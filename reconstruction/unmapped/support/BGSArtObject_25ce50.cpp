// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25ce50 BGSArtObject::Load
// Adapted bodies: none.
#include "BGSArtObject_25ce50.h"

// Load the art object's name, model, texture swaps and effect type.
bool BGSArtObject::Load(BGSArtFile* file)
{
    BeginLoad(file);
    while (int type = file->RecordType()) {
        switch (type) {
        case 'DNBO':
            table->readBounds(this, file);
            break;
        case 'DIDE': {
            BGSArtScope scope(101);
            BGSArtBuffer name(file->size);
            char* text = name.data;
            file->Read(text, 512);
            table->setName(this, text);
            break;
        }
        case 'DAMV':
            ReadScripts(file);
            break;
        case 'DSOM':
        case 'DDOM':
        case 'LDOM':
        case 'TDOM':
            static_cast<BGSArtModel*>(this)->LoadModel(file);
            break;
        case 'SDOM': {
            unsigned size = file->size;
            BGSArtBuffer swaps(size);
            char* data = swaps.data;
            file->Read(data, size);
            unsigned version = file->version;
            static_cast<BGSArtModel*>(this)->LoadSwaps(data, size, version);
            break;
        }
        case 'MAND':
            if (file->swap && file->size < sizeof(kind))
// Keep untouched bytes in file order during a partial read.
                kind = _byteswap_ulong(kind);
            file->Read(&kind, sizeof(kind));
            if (file->swap)
// Convert the completed type to host byte order.
                kind = _byteswap_ulong(kind);
            break;
        }
        if (!file->Next())
            break;
    }
    return true;
}
