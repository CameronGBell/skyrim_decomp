// Source exposure: mixed (CrashLogger PDB names in the included header; the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x128ab20 (unmapped/support/FreeFunction_128ab20.cpp), for another kind of value
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x134d630 Function134d630
// CI hash: 0x134d630 ?Function134d630@@YAXPEAVJsonBuilder@_impl@bnet@@PEBD_K@Z
// Adapted bodies: the compared body, the same as that of its twin 0x128ab20 (unmapped/support/FreeFunction_128ab20.cpp) except for the function that writes the value
#include "FreeFunction_134d630.h"

// Starts a new entry, then appends the name and the value.
void Function134d630(bnet::_impl::JsonBuilder* a_builder, const char* a_name, std::uint64_t a_value)
{
    PrepareJsonValue1301110(a_builder);
    Function13005b0(a_builder, a_name);
    AppendText_128b8d0(a_builder, MakeJsonNumber_13003d0(a_value).Get());
}
