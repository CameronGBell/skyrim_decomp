// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd305b0 Functiond305b0
// CI hash: 0xd305b0 ?Functiond305b0@@YAPEAUObjectd305b0@@PEAU1@PEAX1PEBI@Z
// Adapted bodies: none.
#include "FreeFunction_d305b0.h"

// Initialize the object with a private copy of the option and install both dispatch tables.
Objectd305b0* Functiond305b0(Objectd305b0* object, void* owner, void* source, const unsigned* option)
{
    unsigned copy = *option;
    Initialized305b0(object, source, &copy);
    object->primary = g_primaryd305b0;
    object->secondary = g_secondaryd305b0;
    object->owner = owner;
    return object;
}
