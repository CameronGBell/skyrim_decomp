// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x270520 TESGrass::Load
// Adapted bodies: none.
#include "TESGrass_270520.h"

static inline void TESGrassSwapWord(unsigned& word)
{
// Read the field in native order.
    word = _byteswap_ulong(word);
}

// Load a grass record and convert its placement parameters to native byte order.
bool TESGrass::Load(TESGrassFile* file)
{
    if (file->formType() != 0x25)
        return false;

    TESGrassData& parameters = data;
    std::memset(&parameters, 0, sizeof(parameters));
    readForm(file);
    setInitialized(false);
    int type = file->subrecord();
    while (type != 0) {
        switch (type) {
        case 'DIDE': {
            TESGrassContext context;
            const unsigned size = file->recordSize;
            TESGrassBuffer buffer(size, 8);
            char* name = buffer.data;
            file->read(name, 512);
            table->setEditorID(this, name);
            break;
        }
        case 'DAMV':
            readScripts(file);
            break;
        case 'DNBO':
            table->loadBounds(this, file);
            break;
        case 'LDOM':
        case 'TDOM':
            readModel(this, file);
            break;
        case 'ATAD':
            readData(file, &parameters, sizeof(parameters));
            break;
        }
        if (type == 'ATAD' && file->swapEndian) {
// Convert the stored water distance.
            parameters.distance = _byteswap_ushort(parameters.distance);
            TESGrassSwapWord(parameters.parameters[0]);
            TESGrassSwapWord(parameters.parameters[1]);
            TESGrassSwapWord(parameters.parameters[2]);
            TESGrassSwapWord(parameters.parameters[3]);
            TESGrassSwapWord(parameters.parameters[4]);
        }
        if (!file->advance())
            break;
        type = file->subrecord();
    }
    return true;
}
