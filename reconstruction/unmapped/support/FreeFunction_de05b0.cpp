// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xde05b0 ScriptObject27::~ScriptObject27
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_de05b0.h"

// The secondary deleting destructor at 0xde05f0 adjusts to the primary one at
// address 0xde0720. Both use the same base teardown and report the same object size.
ScriptObject27::~ScriptObject27() = default;
