// Source exposure: mixed (CrashLogger PDB name; the pinned image listing and its type information).
// Code origin: independently reconstructed from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CI hash: 0xc5f9e0 ?ReadColumn13@StructArrayImplementation__Object@@QEAA_KPEBX@Z
// 0xc5f9e0 StructArrayImplementation__Object::ReadColumn13
#include "StructArrayImplementation__Object_c5f9e0.h"

// Finds the column of a key and reads it at the index of this object, through slot 13 of the column.
std::uintptr_t StructArrayImplementation__Object::ReadColumn13(const void* key)
{
    const auto slot = FindColumn_c5ec50(columns, key);
    return columns->entries[slot].column->Read13(index);
}
