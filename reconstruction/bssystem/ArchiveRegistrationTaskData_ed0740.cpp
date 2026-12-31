// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed0740 ArchiveRegistrationTaskData::~ArchiveRegistrationTaskData
// CI hash: 0xed0740 ??1ArchiveRegistrationTaskData@@UEAA@XZ
// Adapted bodies: none.
#include "ArchiveRegistrationTaskData_ed0740.h"

// Nothing of its own to release; the base waits for its lock and drops the tasklet.
ArchiveRegistrationTaskData::~ArchiveRegistrationTaskData()
{
}
