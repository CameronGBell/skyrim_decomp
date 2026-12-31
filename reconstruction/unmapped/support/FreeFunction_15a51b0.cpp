// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form is that of the matched twin 0x15a5210 (FreeFunction_15a5210.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0x15a51b0 Function15a51b0
// Adapted bodies: none
#include "FreeFunction_15a51b0.h"

// Reads a number of one entry inside a paired scope; an empty table gives zero for the first entry.
std::uint32_t Function15a51b0(const Table15a51b0* a_table, std::uint32_t a_index)
{
    Scope15a5210 scope;
    Begin15a5210(&scope);
    const Entry15a51b0* const entry = a_table->Data() + a_index;
    const std::uint32_t       value = entry ? entry->unk28 : 0;
    End15a5210(&scope);
    return value;
}
