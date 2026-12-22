// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31dcf0 BGSImpactData::InitItemImpl
// Adapted bodies: none.
#include "BGSImpactData_31dcf0.h"

// Test a flag by its bit index.
static inline bool BGSImpactDataTestBit(unsigned flags, unsigned bit)
{
    return ((flags >> bit) & 1u) != 0;
}

// Resolve the stored form IDs and initialize the optional decal from the primary texture.
void BGSImpactData::InitItemImpl()
{
    if (BGSImpactDataTestBit(flags, 3)) {
        return;
    }

    unsigned id = primary.id();
    if (id) {
        BGSImpactDataRemap(&id, BGSImpactDataFile(this, -1));
        primary.form = BGSImpactDataCast(BGSImpactDataLookup(id), 0,
            g_BGSImpactDataFormType, g_BGSImpactDataTextureType, 0);
    }
    id = secondary.id();
    if (id) {
        BGSImpactDataRemap(&id, BGSImpactDataFile(this, -1));
        secondary.form = BGSImpactDataCast(BGSImpactDataLookup(id), 0,
            g_BGSImpactDataFormType, g_BGSImpactDataTextureType, 0);
    }
    id = soundA.id();
    if (id) {
        BGSImpactDataRemap(&id, BGSImpactDataFile(this, -1));
        soundA.form = BGSImpactDataSound(id);
    }
    id = soundB.id();
    if (id) {
        BGSImpactDataRemap(&id, BGSImpactDataFile(this, -1));
        soundB.form = BGSImpactDataSound(id);
    }
    id = effect.id();
    if (id) {
        BGSImpactDataRemap(&id, BGSImpactDataFile(this, -1));
        effect.form = BGSImpactDataCast(BGSImpactDataLookup(id), 0,
            g_BGSImpactDataFormType, g_BGSImpactDataEffectType, 0);
    }
    if (options & 1) {
        auto* texture = static_cast<BGSImpactDataTexture*>(primary.form);
        if (texture) {
            BGSImpactDataAssign(decal, texture->path ? texture->path : g_BGSImpactDataDefault);
        } else {
            BGSImpactDataAssign(decal, g_BGSImpactDataDefault);
        }
    }
    BGSImpactDataMark(this, true);
}
