// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x435600 BSFaceGenModel::ApplyRaceMorph
// Adapted bodies: none.
#include "BSFaceGenModel_435600.h"

// Looks up morph data for the mesh vertex count, attaches it to the model data, and applies the named race morph.
bool BSFaceGenModel::ApplyRaceMorph(
    const char* a_morphName,
    FaceGenProvider* a_provider,
    FaceGenMeshHolder* a_holder,
    float a_weight,
    bool a_flag)
{
    bool result = false;
    FaceGenEntryPtr entry;

    FaceGenLookupKey key;
    key.vertexCount = a_holder->mesh->vertexCount15A;
    key.flag4 = false;
    key.flag5 = false;

    if (a_provider->GetCache()->AcquireEntry(&entry, &key) == 0u) {
        modelData10->morphData20 = entry.ptr->morphData58;
        FaceGenMorphData* morph = entry.ptr->morphData58;
        result = morph->ApplyMorph(a_morphName, a_holder->mesh, a_weight, a_flag);
    }

    return result;
}
