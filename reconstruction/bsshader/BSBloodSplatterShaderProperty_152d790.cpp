// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, public Fallout 4 sibling helpers through the shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x152d790 BSBloodSplatterShaderProperty::ctor
// Adapted bodies: The local NiRefObject::DecRefCount and the former NiPointer destructor resembled the sibling bodies cited in the unit header. gamebryo/nimain/NiPointer_194880.h supplies the NiPointer constructors, assignments and destructor adapted from the public Fallout 4 sibling.
#include "BSBloodSplatterShaderProperty_152d790.h"

BSBloodSplatterShaderProperty::BSBloodSplatterShaderProperty() :
    textureClampMode(0),
    alphaSource(nullptr)
{
}
