// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation named in the .cpp; stand-in declarations come from it too.
// SPDX-License-Identifier: CC0-1.0
// LoadOrderEntry, LoadOrderEntry::~LoadOrderEntry: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include "S_00b5a590_Matrix_137020.h"



struct LoadOrderEntry : ImageSpaceEffect
{
    int unk58;
    S_00b5a590_Matrix m_5c;
    ImageSpaceTexture m_texA4;
    ImageSpaceTexture m_texB4[2];

    LoadOrderEntry();
    ~LoadOrderEntry();
};
