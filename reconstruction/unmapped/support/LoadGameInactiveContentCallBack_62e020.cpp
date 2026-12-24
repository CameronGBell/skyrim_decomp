// Source exposure: mixed (community declarations, through the included merged headers; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the destructor is that of unmapped/support/LoadGameInactiveContentCallBack_62c230.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x62e020 LoadGameInactiveContentCallBack::`scalar deleting destructor`
// CI hash: 0x62e020 ??_GLoadGameInactiveContentCallBack@@UEAAPEAXI@Z
// Adapted bodies: the destructor, from unmapped/support/LoadGameInactiveContentCallBack_62c230.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "LoadGameInactiveContentCallBack_62e020.h"

// Nothing of its own to do; the members clean up after themselves.
// The destructor itself is compared at 0x62c230, in LoadGameInactiveContentCallBack_62c230.cpp. It is written here a second time so that the
// compiler also makes the deleting destructor, the function that this file is compared for.
LoadGameInactiveContentCallBack::~LoadGameInactiveContentCallBack()
{
}
