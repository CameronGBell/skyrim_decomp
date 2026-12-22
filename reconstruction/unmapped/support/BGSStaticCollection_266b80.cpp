// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x266b80 BGSStaticCollection::Load
// Adapted bodies: none.
#include "BGSStaticCollection_266b80.h"

// Read the collection's identifiers, bounds, scripts and model data from its subrecords.
bool BGSStaticCollection::Load(BGSStaticCollectionFile* file)
{
    BGSStaticCollectionScope scope;
    reset();
    while (const int type = file->record()) {
        switch (type) {
        case 'DNBO':
            ops->bounds(this, file);
            break;
        case 'DIDE': {
            BGSStaticCollectionScope nameScope;
            BGSStaticCollectionBuffer name(file->size, 8);
            char* text = name.data;
            file->read(text, 512);
            ops->setEditorID(this, text);
            break;
        }
        case 'DAMV':
            loadScripts(file);
            break;
        case 'LDOM':
        case 'DDOM':
        case 'DSOM':
        case 'TDOM':
            BGSStaticCollectionLoadModel(this, file);
            break;
        case 'SDOM': {
            const unsigned size = file->size;
            BGSStaticCollectionBuffer variants(size, 8);
            char* data = variants.data;
            file->read(data, size);
            const unsigned version = file->version;
            BGSStaticCollectionLoadVariants(this, data, size, version);
            break;
        }
        }
        if (!file->advance()) {
            break;
        }
    }
    return true;
}
