// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x62dd90 BGSSaveLoadManager::dtor_deleting
// CI hash: 0x62dd90 ??_GBGSSaveLoadManager@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "BGSSaveLoadManager_62dd90.h"

// Stop the worker, detach the event listeners and release pending save data.
BGSSaveLoadManager::~BGSSaveLoadManager()
{
    second.table = &SaveLoadSecond;
    third.table = &SaveLoadThird;
    active = false;
    SaveLoadStop(signal.handle);
    SaveLoadJoin(&worker);
    SaveLoadDetach(&second);
    SaveLoadUnregisterThird(&SaveLoadGetThird()->listeners, &third);
    SaveLoadUnregisterFirst(&SaveLoadGetFirst()->listeners, this);
    SaveLoadCancel(this, &records);
    delete pending;
}
