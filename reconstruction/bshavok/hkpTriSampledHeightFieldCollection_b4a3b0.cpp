// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB class name, executable RTTI and community declarations through hkpSimpleMeshShape_11280c0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4a3b0 hkpTriSampledHeightFieldCollection_b4a3b0::hkpTriSampledHeightFieldCollection_b4a3b0
// Adapted bodies: none.
#include "hkpTriSampledHeightFieldCollection_b4a3b0.h"

// Retains the height field and initializes the collection with no extrusion.
hkpTriSampledHeightFieldCollection_b4a3b0::hkpTriSampledHeightFieldCollection_b4a3b0(
    const hkpShape* a_heightfield, float a_radius) :
    hkpShapeCollection(7, 2)
{
    radius = a_radius;
    heightfield = a_heightfield;
    // Start with no extrusion in any component.
    triangleExtrusion.quad = _mm_setzero_ps();
    heightfield->AddReference();
}
