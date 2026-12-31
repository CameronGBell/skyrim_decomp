// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CI hash: 0x253f60 ?Function253f60@@YAPEAUObject253f60@@PEAU1@PEAX1@Z
// 0x253f60 Function253f60
// Adapted bodies: none
#include "FreeFunction_253f60.h"
#include <new>

// Store the pair of arguments.
Object253f60* Function253f60(Object253f60* a_storage, void* a_arg1, void* a_arg2)
{
    return new (a_storage) Object253f60(a_arg1, a_arg2);
}
