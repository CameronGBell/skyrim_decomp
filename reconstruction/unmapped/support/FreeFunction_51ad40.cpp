// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CI hash: 0x51ad40 ?Function51ad40@@YAPEAUObj51ad40@@PEAU1@PEAX@Z
// 0x51ad40 Function51ad40
// Adapted bodies: none.
#include "FreeFunction_51ad40.h"
#include <new>

// Start in state one with an owner and empty data.
Obj51ad40* Function51ad40(Obj51ad40* a_storage, void* a_owner)
{
    return new (a_storage) Obj51ad40(a_owner);
}
