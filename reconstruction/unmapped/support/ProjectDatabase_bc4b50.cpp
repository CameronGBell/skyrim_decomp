// Source exposure: mixed (pinned image listing and repository declarations with the sources credited in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbc4b50 ProjectDatabase::~ProjectDatabase
// CI hash: 0xbc4b50 ??1ProjectDatabase@@UEAA@XZ
// Adapted bodies: none
#include "ProjectDatabase_bc4b50.h"

// Release the separately retained object before the reference and container members unwind.
ProjectDatabase::~ProjectDatabase()
{
    if (retained) {
        retained->RemoveReference();
    }
}
