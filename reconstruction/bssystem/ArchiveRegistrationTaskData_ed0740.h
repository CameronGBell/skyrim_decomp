// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ArchiveRegistrationTaskData: EXE_RTTI STANDIN; the image has it in an unnamed namespace inside BSResource. Only the destructor is declared; bssystem/ArchiveRegistrationTaskData_ed09e0.h has the members, on a stand-in base; the base here is the one the run-time type information gives
// BSWin32TaskletData: declared and labelled in the included bsinput/BSWin32TaskletData_ec3e00.h
#pragma once

#include "bsinput/BSWin32TaskletData_ec3e00.h"

class ArchiveRegistrationTaskData : public BSWin32TaskletData
{
public:
    ~ArchiveRegistrationTaskData() override;  // compared: 0xed0740
};
