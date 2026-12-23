// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5ab3c0 Function5ab3c0
// Adapted bodies: none
#include "FreeFunction_5ab3c0.h"

// Forwards event code 0xD2 with the object's name (or default fallback), argument, and payload to the global manager.
void Function5ab3c0(const Obj_5ab3c0* a_obj, std::uint32_t a_arg, const void* a_payload)
{
    const char* const name = (a_obj->name18 != nullptr) ? a_obj->name18 : gDefault_5ab3c0;
    Dispatch_5ab3c0(gMgr_5ab3c0, 0xD2u, name, a_arg, a_payload);
}
