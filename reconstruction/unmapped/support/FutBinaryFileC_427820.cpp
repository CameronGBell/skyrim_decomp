// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the layout agrees with the merged constructor 0x159fbf0.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142930730.cpp:13 resembles FutBinaryFileC::~FutBinaryFileC (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// 0x427820 FutBinaryFileC::~FutBinaryFileC
// CI hash: 0x427820 ??1FutBinaryFileC@@UEAA@XZ
// Adapted bodies: none
#include "FutBinaryFileC_427820.h"

// Presumably closes the file; the two strings go with the members.
FutBinaryFileC::~FutBinaryFileC()
{
    Function15a0990();
}
