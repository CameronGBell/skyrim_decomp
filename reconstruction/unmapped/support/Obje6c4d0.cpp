// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe6c4d0 Obje6c4d0::`scalar deleting destructor'
// CI hash: 0xe6c4d0 ??_GObje6c4d0@@UEAAPEAXI@Z
// Adapted bodies: none
#include "Obje6c4d0.h"

// Lets go of the counted object it holds; the deleting form gives the memory back to the global heap.
Obje6c4d0::~Obje6c4d0()
{
}

// Emission helper, not compared (docs/declaration-kit.md): without a constructor the compiler leaves out this
// class's vftable and, with it, the compared deleting destructor.
Obje6c4d0::Obje6c4d0()
{
}
