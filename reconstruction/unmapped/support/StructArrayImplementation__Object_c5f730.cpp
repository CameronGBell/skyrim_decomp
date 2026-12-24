// Source exposure: mixed (CrashLogger PDB name; the pinned image listing and its type information).
// Code origin: independently reconstructed from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CI hash: 0xc5f730 ?ReadColumn19@StructArrayImplementation__Object@@QEAA_KPEBX@Z
// 0xc5f730 StructArrayImplementation__Object::ReadColumn19
#include "StructArrayImplementation__Object_c5f730.h"

// Finds the column of a key and reads it at the index of this object, through slot 19 of the column.
std::uintptr_t StructArrayImplementation__Object::ReadColumn19(const void* key)
{
    const auto slot = FindColumn_c5ec50(columns, key);
    return columns->entries[slot].column->Read19(index);
}
