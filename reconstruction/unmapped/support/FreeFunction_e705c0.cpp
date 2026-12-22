// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe705c0 Functione705c0
// CI hash: 0xe705c0 ?Functione705c0@@YAXPEAUContexte705c0@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_e705c0.h"

// Hold the context lock while updating the embedded data.
void Functione705c0(Contexte705c0* context, void* item)
{
    Guarde705c0 guard(context->lock);
    Updatee705c0(context->data, item);
}
