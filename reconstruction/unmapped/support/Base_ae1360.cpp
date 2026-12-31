// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xae1360 Derived_ae1360::~Derived_ae1360
// CI hash: 0xae1360 ??1Derived_ae1360@@UEAA@XZ
#include "Base_ae1360.h"

// Empty destructor body lets member destructors clear d, c, b, and a before Base_ae1360 restores the vftable.
Derived_ae1360::~Derived_ae1360()
{
}
