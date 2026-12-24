// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x261e10 BGSPreloadable::BGSPreloadable
// Adapted bodies: none
#include "BGSPreloadable_261e10.h"

// Initializes base subobjects, form type, and default preloadable fields.
BGSPreloadable::BGSPreloadable()
    : PreloadBoundBase()
    , PreloadFullNameBase()
    , PreloadModelBase()
    , PreloadInterfaceBase()
    , PreloadDestructibleBase()
    , extra90()
{
    formType1A = 0x33u;
    field80 = nullptr;
    field88 = nullptr;
    extra90.field00 = g_preloadDefaultFloat;
    extra90.field04 = 0u;
    extra90.field08 = nullptr;
    extra90.field10 = nullptr;
    extra90.field20 = nullptr;
    extra90.field18 = nullptr;
}
