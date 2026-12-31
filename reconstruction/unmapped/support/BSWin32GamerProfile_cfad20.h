// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSWin32GamerProfile: EXE_RTTI STANDIN; only the destructor is declared and the members of its own are left out
// BSGamerProfile: declared and labelled in the included unmapped/support/BSGamerProfile_d028f0.h
#pragma once

#include "unmapped/support/BSGamerProfile_d028f0.h"

class BSWin32GamerProfile : public BSGamerProfile
{
public:
    ~BSWin32GamerProfile() override;  // compared: 0xcfad20
};
