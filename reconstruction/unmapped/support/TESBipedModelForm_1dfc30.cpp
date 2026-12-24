// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1dfc30 TESBipedModelForm::dtor_deleting
// CI hash: 0x1dfc30 ??_GTESBipedModelForm@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "TESBipedModelForm_1dfc30.h"

// Clears all biped world models and icons before tearing down member arrays and base component state.
TESBipedModelForm::~TESBipedModelForm()
{
    worldModel08[0].ClearDataComponent();
    worldModel08[1].ClearDataComponent();
    inventoryIcon78[0].ClearDataComponent();
    inventoryIcon78[1].ClearDataComponent();
    worldModelC8.ClearDataComponent();
}
