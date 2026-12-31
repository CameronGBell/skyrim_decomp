// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x295990 BGSLightingTemplate::Load
// CI hash: 0x295990 ?Load@BGSLightingTemplate@@QEAA_NPEAUBGSLightingTemplateFile@@@Z
// Adapted bodies: none.
#include "BGSLightingTemplate_295990.h"

// Load lighting subrecords and supply the primary color when the fallback is absent.
// The CrashLogger PDB lists Load without parameters and returning nothing; this declaration follows what the body reads and returns.
bool BGSLightingTemplate::Load(BGSLightingTemplateFile* file)
{
    if (file->type() != 0x6C) {
        return false;
    }

    loadForm(file);
    if (file->adjust) {
        lighting.convert();
    }

    while (const auto tag = file->record()) {
        switch (tag) {
// OBND
        case 0x444E424F:
            ops->bounds(this, file);
            break;
// EDID
        case 0x44494445: {
            BGSLightingTemplateScope scope;
            BGSLightingTemplateBuffer buffer(file->size, 8);
            auto* name = buffer.data;
            file->read(name, 512);
            ops->setName(this, name);
            break;
        }
// VMAD
        case 0x44414D56:
            loadScript(file);
            break;
// DALC
        case 0x434C4144:
            ambient.load(file);
            break;
// DATA
        case 0x41544144:
            readData(file, &lighting, sizeof(lighting));
            break;
        }
        if (!file->next()) {
            break;
        }
    }
    if (file->adjust) {
        lighting.convert();
    }
    if (!lighting.fallback) {
        lighting.fallback = lighting.color;
    }
    return true;
}
