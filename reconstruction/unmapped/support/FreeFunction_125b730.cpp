// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125b730 Function125b730::Function125b730
// CI hash: 0x125b730 ??0Function125b730@@QEAA@IPEBD@Z
// Adapted bodies: none.
#include "FreeFunction_125b730.h"

// Construct a named entry and populate its details from the stored key.
Function125b730::Function125b730(unsigned key, const char* name)
{
    kind = 2;
    id = key;
    SetText125b730(text, name, 0);
    Populate125b730(this, id, name, detail);
}
