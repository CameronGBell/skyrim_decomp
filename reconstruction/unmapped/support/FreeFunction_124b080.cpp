// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Builder_124b080: GUESS(low)
// 0x124b080 Builder_124b080::Builder_124b080
// CI hash: 0x124b080 ??0Builder_124b080@@QEAA@XZ
#include "FreeFunction_124b080.h"

// Reserves initial capacity for both pointer arrays and allocates the two backing arenas.
Builder_124b080::Builder_124b080() :
    array10(0x100),
    array28(0x100)
{
    arena00 = new Arena_124b080();
    arena08 = new Arena_124b080();
}
