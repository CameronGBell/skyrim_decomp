// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; 0x441230 adds no code: the merged unit already compiles it.
// Adapted bodies: 0x441230 is the deleting destructor of TreeFormObjData, the data block that a tree form owns, the body in the merged unmapped/support/TESObjectTREE_288530.h, unchanged.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x288530 TESObjectTREE::dtor_deleting
// CI hash: 0x288530 ??_GTESObjectTREE@@UEAAPEAXI@Z
// 0x441230 TreeFormObjData::`scalar deleting destructor'
// CI hash: 0x441230 ??_GTreeFormObjData@@QEAAPEAXI@Z
#include "TESObjectTREE_288530.h"

TESObjectTREE::~TESObjectTREE()
{
    ClearData();
    delete objData;
}
