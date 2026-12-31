// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde50d0 ConcreteProto_de50d0::ConcreteProto_de50d0
// Adapted bodies: none
#include "FreeFunction_de50d0.h"

// Constructs the Scaleform filter prototype and registers its function table.
ConcreteProto_de50d0::ConcreteProto_de50d0(GlobalContext_de50d0* a_gc, ProtoObj_de50d0* a_proto, void* a_ctor) :
    GASPrototype_de50d0(a_gc, a_proto, a_ctor)
{
    InitFunctionMembers(a_gc, g_funcTable_de50d0);
}
