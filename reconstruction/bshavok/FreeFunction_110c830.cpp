// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x110c830 BuildMeshTree110c830
// Adapted bodies: none.
// cornerA, cornerB, cornerC, mesh, settings, code, tree, i: GUESS(low)
#include "FreeFunction_110c830.h"

// Looks for one triangle with an area; with one there is a mesh to build.
void BuildMeshTree110c830(const MeshSource110d1b0* a_source, Target110c830* a_target, Owner110c830* a_owner, float a_first,
    float a_second)
{
    for (std::int32_t i = 0; i < a_source->triangles._size; ++i) {
        const hkVector4& cornerA = a_source->vertices._data[a_source->triangles._data[i].a];
        const hkVector4& cornerB = a_source->vertices._data[a_source->triangles._data[i].b];
        const hkVector4& cornerC = a_source->vertices._data[a_source->triangles._data[i].c];
        if (!IsDegenerate(cornerA, cornerB, cornerC, g_degenerateTriangleTolerance)) {
            hkpSimpleMeshShape* mesh = MakeSimpleMeshShape110d1b0(a_source);
            Owner10ec5f0        settings;
            settings.unk1E = true;
            const hkpMoppCode*  code = BuildCode_10ec6c0(mesh, settings, nullptr);
            hkpMoppBvTreeShape* tree = new hkpMoppBvTreeShape(mesh, code);
            code->removeReference();
            mesh->removeReference();
            AddMeshTree110cd80(mesh, tree, a_target, a_owner, a_first, a_second);
            tree->removeReference();
            return;
        }
    }
}
