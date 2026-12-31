// Source exposure: mixed (this project's unit for 0x2b4ad0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2b6120 LoadedLandData::`scalar deleting destructor'
// CI hash: 0x2b6120 ??_GLoadedLandData@@QEAAPEAXI@Z
// 0x2b4e20 LoadedLandData::~LoadedLandData
// CI hash: 0x2b4e20 ??1LoadedLandData@@QEAA@XZ
#include "LoadedLandData_2b6120.h"

// emission helper, not compared: deletes the data with the destructor of the merged class.
void DeleteLandData_2b6120(LoadedLandData* a_data)
{
    delete a_data;
}
