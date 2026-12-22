// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x939320 EnemyHealth::ResetDisplay
// Adapted bodies: none.
#include "EnemyHealth_939320.h"

// Clear the target and health, reset the meter and hide its display clip.
void EnemyHealth::ResetDisplay()
{
    target = 0;
    EnemyHealthValue args[1];
    health = 0;
    if (args[0].IsManaged()) {
        EnemyHealthRelease(args[0].interfacePtr, args, args[0].data.object);
        args[0].interfacePtr = nullptr;
    }
    args[0].type = 3;
    args[0].data.number = 0.0;
    EnemyHealthInvoke(meter.interfacePtr, meter.data.object, nullptr, g_enemyHealthReset,
        args, 1, meter.IsDisplayObject());

    if (clip.IsDisplayObject()) {
        // NOTE: The display query supplies the other fields. Its result is ignored.
        EnemyHealthDisplay display;
        display.flags = 0;
        EnemyHealthReadDisplay(clip.interfacePtr, clip.data.object, &display);
        display.flags |= 0x20;
        display.alpha = 0.0;
        EnemyHealthWriteDisplay(clip.interfacePtr, clip.data.object, &display);
    }
}
