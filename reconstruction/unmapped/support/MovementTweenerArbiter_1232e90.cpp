// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x1232e90 MovementTweenerArbiter::dtor_deleting
// 0x1230b00 MovementTweenerArbiter::~MovementTweenerArbiter
// CI hash: 0x1232e90 ??_GMovementTweenerArbiter@@UEAAPEAXI@Z
// CI hash: 0x1230b00 ??1MovementTweenerArbiter@@UEAA@XZ
// Adapted bodies: none
#include "MovementTweenerArbiter_1232e90.h"

// Unregisters both tweener interfaces before destroying member state and base subobjects.
MovementTweenerArbiter::~MovementTweenerArbiter()
{
    if (registry != nullptr) {
        registry->RemoveInterface(g_tweenerInterfaceNameA);
        registry->RemoveInterface(g_tweenerInterfaceNameB);
        registry = nullptr;
    }
}
