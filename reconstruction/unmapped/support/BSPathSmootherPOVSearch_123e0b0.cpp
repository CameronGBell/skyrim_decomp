// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x123e0b0 BSPathSmootherPOVSearch::dtor_deleting
// CI hash: 0x123e0b0 ??_GBSPathSmootherPOVSearch@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "BSPathSmootherPOVSearch_123e0b0.h"

// Release the six search buffers in reverse order before destroying the base.
BSPathSmootherPOVSearch::~BSPathSmootherPOVSearch() = default;
