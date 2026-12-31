// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0xde5270 ScriptObject2A::~ScriptObject2A
// Adapted bodies: none
#include "FreeFunction_de5270.h"

// The secondary deleting destructor at 0xde52b0 adjusts to the primary one at
// address 0xde53e0. Both use the same base teardown and report the same object size.
ScriptObject2A::~ScriptObject2A() = default;
