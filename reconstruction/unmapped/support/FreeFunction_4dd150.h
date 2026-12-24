// Source exposure: mixed (the pinned image listing; through FreeFunction_4dcf90.h, CrashLogger PDB names and layouts and CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing as a twin of 0x4dcf90 (unmapped/support/FreeFunction_4dcf90): source copied, callee and array type replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshInfo, BSNavmeshInfoMap_4dcf90, BSScrapArray: from FreeFunction_4dcf90.h, labelled there
// Function4dd150, AddNavmeshInfo_4ded60, a_info, a_infos: GUESS(low)
// Adapted bodies: Function4dcf90 from reconstruction/unmapped/support/FreeFunction_4dcf90.cpp, same change, MIT
#pragma once

#include <cstdint>

#include "FreeFunction_4dcf90.h"

// Adds the info to the array. Returns 1 if it was added, 0 if it was there already.
std::int32_t AddNavmeshInfo_4ded60(BSScrapArray<BSNavmeshInfo*>** a_infos, BSNavmeshInfo* a_info);  // callee at 0x4ded60, declared only

// The merged Pathing_4dab00.h declares this function as Pathing::Function4dd150 without a result and with a pointer to a number.
// That declaration is not used: the function reads its own result, and the callee takes a pointer through the second argument.
bool Function4dd150(BSNavmeshInfo* a_info, BSScrapArray<BSNavmeshInfo*>** a_infos);  // compared: 0x4dd150
