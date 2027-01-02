// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; run-time type information; merged headers, labelled there).
// Code origin: drafted from the pinned image listing; the walk is a helper of a merged unit, named in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none here; DeleteElements in the header, from the merged skyrim_shared/actors/TESNPC_3bbf50.h
// 0x187560 ExtraAliasInstanceArray::~ExtraAliasInstanceArray
#include "ExtraAliasInstanceArray_187560.h"

// Deletes the alias entries, which the array owns.
ExtraAliasInstanceArray::~ExtraAliasInstanceArray()
{
    DeleteElements(aliases);
}
