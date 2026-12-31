// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and through shared headers, CrashLogger PDB names, Fallout 4 sibling symbol names and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcbed30 CopyDataValue
// Adapted bodies: none.
#include "FreeFunction_cbed30.h"

// Copy between two object members.
template void CopyDataValue(hkDataWorldCloner&, hkDataObjectMember&, const hkDataObjectMember&);
