// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe18360 Owner_e18360::~Owner_e18360
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
#include "FreeFunction_e18360.h"

// Detach listeners and release managed resources before the base destructor runs.
Owner_e18360::~Owner_e18360()
{
    if (multiple_e18360) {
        for (unsigned i = 0; i < list_e18360->count_e18360; ++i)
            list_e18360->entries_e18360[i]->Detach_e18360(this);
    } else if (single_e18360) {
        single_e18360->Detach_e18360(this);
    }
    if (manager_e18360)
        manager_e18360->Remove_e18360(handle_e18360);
    if (second_e18360)
        ReleaseSecond_e18360(second_e18360);
    if (first_e18360)
        ReleaseFirst_e18360(first_e18360);
}
