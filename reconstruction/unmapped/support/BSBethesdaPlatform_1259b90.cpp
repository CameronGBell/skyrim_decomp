// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1259b90 BSPlatform::BSBethesdaPlatform_1259b90::`scalar deleting destructor'
// CI hash: 0x1259b90 ??_GBSBethesdaPlatform_1259b90@BSPlatform@@UEAAPEAXI@Z
#include "BSBethesdaPlatform_1259b90.h"

// Shuts the platform down and deletes what it owns.
BSPlatform::BSBethesdaPlatform_1259b90::~BSBethesdaPlatform_1259b90()
{
    Shutdown();
    delete onlineState;
    onlineState = nullptr;
    delete contentState;
    contentState = nullptr;
}
