// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf19280 NiTriStripsData::dtor_deleting
// CI hash: 0xf19280 ??_GNiTriStripsData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "NiTriStripsData_f19280.h"

// Releases grouped strip buffers via group reference counts or frees ungrouped strip arrays.
NiTriStripsData::~NiTriStripsData()
{
    if (GetGroup() != nullptr) {
        GetGroup()->DecRefCount();
        GetGroup()->DecRefCount();
    } else {
        NiFree(stripLengths);
        NiFree(stripLists);
    }
}
