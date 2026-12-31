// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xae0c40 DerivedA_ae0c40::~DerivedA_ae0c40
// CI hash: 0xae0c40 ??1DerivedA_ae0c40@@QEAA@XZ
// CrashLogger names 0xae0c40 and 0xae0fe0 with generic sub_ addresses on different modifier classes; using DerivedA/DerivedB pending layout verification.
// 0xae0fe0 DerivedB_ae0c40::~DerivedB_ae0c40
// CI hash: 0xae0fe0 ??1DerivedB_ae0c40@@QEAA@XZ
#include "DerivedA_ae0c40.h"

// Destroys arr60, ref58, mem38, and base.
DerivedA_ae0c40::~DerivedA_ae0c40()
{
}

// Destroys ref60, arr50, mem38, and base.
DerivedB_ae0c40::~DerivedB_ae0c40()
{
}
