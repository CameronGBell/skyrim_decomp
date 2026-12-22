// 0xf115e0 NiFloatsExtraData::ctor
// CI hash: 0xf115e0 ??0NiFloatsExtraData@@QEAA@IPEBM@Z
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "NiFloatsExtraData_f115e0.h"

// Constructs NiFloatsExtraData and copies the initial float array when non-empty.
NiFloatsExtraData::NiFloatsExtraData(std::uint32_t a_size, const float* a_data)
    : NiFloatsExtraBase()
    , data20(nullptr) {
    SetArray(a_size, a_data);
}
