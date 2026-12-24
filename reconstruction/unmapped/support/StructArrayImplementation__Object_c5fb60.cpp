// Source exposure: mixed (CrashLogger PDB name; the pinned image listing and its type information).
// Code origin: independently reconstructed from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CI hash: 0xc5fb60 ?ReadColumn9@StructArrayImplementation__Object@@QEAA_KPEBX@Z
// 0xc5fb60 StructArrayImplementation__Object::ReadColumn9
#include "StructArrayImplementation__Object_c5fb60.h"

// Finds the column of a key and reads it at the index of this object, through slot 9 of the column.
std::uintptr_t StructArrayImplementation__Object::ReadColumn9(const void* key)
{
    const auto slot = FindColumn_c5ec50(columns, key);
    return columns->entries[slot].column->Read9(index);
}
