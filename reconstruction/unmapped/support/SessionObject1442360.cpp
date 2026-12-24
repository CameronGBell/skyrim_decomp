// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1442360 SessionObject1442360::`scalar deleting destructor'
// CI hash: 0x1442360 ??_GSessionObject1442360@@UEAAPEAXI@Z
// Adapted bodies: none
#include "SessionObject1442360.h"

// emission helper, not compared
SessionObject1442360::SessionObject1442360()
{
}

// Its own members need no destructor, so only the base class's destructor does any work.
SessionObject1442360::~SessionObject1442360()
{
}
