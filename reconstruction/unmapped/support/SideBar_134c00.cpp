// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x134c00 SideBar::dtor_deleting
// CI hash: 0x134c00 ??_GSideBar@@UEAAPEAXI@Z
// Adapted bodies: none
#include "SideBar_134c00.h"

// Frees field58 and lets members and base destructors release fieldD0, vec68, and SideBarBase134c00.
SideBar::~SideBar()
{
    Free5e6ae0(field58);
}
