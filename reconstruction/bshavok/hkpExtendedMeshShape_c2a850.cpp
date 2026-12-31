// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names, sibling symbol map and sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2a850 hkpExtendedMeshShape::ShapesSubpart::operator=
// CI hash: 0xc2a850 ??4ShapesSubpart@hkpExtendedMeshShape@@QEAAAEAU01@AEBU01@@Z
// Adapted bodies: none.
#include "hkpExtendedMeshShape_c2a850.h"

// Assign the subpart data, the counted child references and the two transform vectors.
hkpExtendedMeshShape::ShapesSubpart& hkpExtendedMeshShape::ShapesSubpart::operator=(const ShapesSubpart& a_rhs)
{
    Subpart::operator=(a_rhs);
    childShapes.assign(a_rhs.childShapes);
    rotation = a_rhs.rotation;
    translation = a_rhs.translation;
    return *this;
}
