// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5b8a40 KinectMenu::dtor
// CI hash: 0x5b8a40 ??_GKinectMenu@@UEAAPEAXI@Z
// Adapted bodies: none
#include "KinectMenu_5b8a40.h"

// Unregisters the menu event sink before destroying the Scaleform root value and base menu.
KinectMenu::~KinectMenu()
{
    g_uiManager->eventSource.RemoveEventSink(this);
}
