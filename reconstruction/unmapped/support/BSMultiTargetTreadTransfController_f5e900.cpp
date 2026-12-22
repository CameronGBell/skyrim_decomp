// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf5e900 BSMultiTargetTreadTransfController::CreateClone
// CI hash: 0xf5e900 ?CreateClone@BSMultiTargetTreadTransfController@@QEAAPEAVTreadControllerBaseObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "BSMultiTargetTreadTransfController_f5e900.h"

// Creates a cloned BSMultiTargetTreadTransfController under memory tag 0x3F and copies its members.
TreadControllerBaseObject* BSMultiTargetTreadTransfController::CreateClone(NiCloningProcess& a_cloning)
{
    TreadMemTagScope memTag(0x3Fu);
    BSMultiTargetTreadTransfController* const clone = new BSMultiTargetTreadTransfController();
    CopyMembers(clone, a_cloning);
    return clone;
}
