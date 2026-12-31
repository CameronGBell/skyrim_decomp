// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing.
// FreeScriptStorage: GUESS(medium); sized deallocation helper called by the deleting destructor
#pragma once

#include "FreeFunction_de05b0.h"

// ScriptObject2A: GUESS(medium); type code returned by the secondary interface at 0xde5a80
class ScriptObject2A : public ScriptObject25
{
public:
    ~ScriptObject2A() override;
    int GetType() override;
};

// The deleting variant at 0xde53e0 passes the complete object and its size to 0x1177a80.
void FreeScriptStorage(void* a_object, unsigned long long a_size);
