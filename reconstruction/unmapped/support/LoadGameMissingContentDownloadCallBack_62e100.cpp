// Source exposure: mixed (community declarations, through the included merged headers; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x62e020 (unmapped/support/LoadGameInactiveContentCallBack_62e020.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x62e100 LoadGameMissingContentDownloadCallBack::`scalar deleting destructor`
// CI hash: 0x62e100 ??_GLoadGameMissingContentDownloadCallBack@@UEAAPEAXI@Z
// Adapted bodies: the compared body, the same as that of its twin 0x62e020 (unmapped/support/LoadGameInactiveContentCallBack_62e020.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "LoadGameMissingContentDownloadCallBack_62e100.h"

// Nothing of its own to do; the members clean up after themselves.
// The destructor itself is compared at 0x62c2d0, in LoadGameMissingContentDownloadCallBack_62c2d0.cpp. It is written here a second time so that the
// compiler also makes the deleting destructor, the function that this file is compared for.
LoadGameMissingContentDownloadCallBack::~LoadGameMissingContentDownloadCallBack()
{
}
