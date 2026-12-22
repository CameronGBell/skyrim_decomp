// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3231b0 BGSMenuIcon::Load
// Adapted bodies: none.
#include "BGSMenuIcon_3231b0.h"

// Load the icon, bounds, editor ID and script data from a menu icon record.
bool BGSMenuIcon::Load(BGSMenuIconFile* file)
{
    BGSMenuIconScope scope;
    if (file->formType() != 8) {
        return false;
    }

    loadHeader(file);
    while (unsigned type = file->recordType()) {
        switch (type) {
        case 0x44414d56:  // VMAD
            loadScripts(file);
            break;
        case 0x44494445:  // EDID
        {
            BGSMenuIconScope idScope;
            const std::size_t length = file->length;
            BGSMenuIconBuffer buffer(length, 8);
            char* id = buffer.data;
            file->read(id, 0x200);
            table->setId(this, id);
            break;
        }
        case 0x444e424f:  // OBND
            table->loadBounds(this, file);
            break;
        case 0x4e4f4349:  // ICON
            static_cast<BGSMenuIconTexture*>(this)->loadTexture(file);
            break;
        }
        if (!file->advance()) {
            break;
        }
    }
    return true;
}
