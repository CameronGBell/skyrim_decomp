// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x1125f00 Function1125f00
#include "FreeFunction_1125f00.h"

// Forwards a pointer adjusted by a signed byte offset.
void* Function1125f00(void* arg, char* obj)
{
    const TinyLeafObject1125f00* object = reinterpret_cast<const TinyLeafObject1125f00*>(obj);
    return FunctionTiny1125f90(arg, obj + object->offset_05);
}
