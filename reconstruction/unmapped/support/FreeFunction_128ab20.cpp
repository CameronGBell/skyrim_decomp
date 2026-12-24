// Source exposure: mixed (CrashLogger PDB names in the included header; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x128ab20 Function128ab20
// CI hash: 0x128ab20 ?Function128ab20@@YAXPEAVJsonBuilder@_impl@bnet@@PEBD1@Z
// Adapted bodies: none
#include "FreeFunction_128ab20.h"

// Starts a new entry, then appends the name and the value.
void Function128ab20(bnet::_impl::JsonBuilder* a_builder, const char* a_name, const char* a_value)
{
    PrepareJsonValue1301110(a_builder);
    Function13005b0(a_builder, a_name);
    AppendText_128b8d0(a_builder, MakeJsonString_1300150(a_value).Get());
}
