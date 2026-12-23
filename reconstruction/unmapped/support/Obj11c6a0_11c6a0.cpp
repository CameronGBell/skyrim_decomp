// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11c6a0 Obj11c6a0::Function11c6a0
// CI hash: 0x11c6a0 ?Function11c6a0@Obj11c6a0@@QEAAPEAV1@XZ
// Adapted bodies: none
#include "Obj11c6a0_11c6a0.h"

#include <new>

// Deletes this object and returns the address it had.
// NOTE: original returns the address of the object it has just freed.
Obj11c6a0* Obj11c6a0::Function11c6a0()
{
    this->~Obj11c6a0();
    ::operator delete(this, sizeof(Obj11c6a0));
    return this;
}
