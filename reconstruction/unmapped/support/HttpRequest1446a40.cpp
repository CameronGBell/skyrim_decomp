// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1446a40 HttpRequest1446a40::`scalar deleting destructor'
// CI hash: 0x1446a40 ??_GHttpRequest1446a40@@UEAAPEAXI@Z
// Adapted bodies: none
#include "HttpRequest1446a40.h"

// Makes the compiler write the class's table, and with it the deleting destructor that destroys both buffers and the base.
HttpRequest1446a40::HttpRequest1446a40() = default;  // emission helper, not compared
