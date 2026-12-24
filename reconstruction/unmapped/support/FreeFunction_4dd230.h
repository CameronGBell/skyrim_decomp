// Source exposure: mixed (the pinned image listing; through FreeFunction_4dcf90.h, CrashLogger PDB names and layouts and CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing as a twin of 0x4dcf90 (unmapped/support/FreeFunction_4dcf90): source copied, callee and array type replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmeshInfo, BSNavmeshInfoMap_4dcf90: from FreeFunction_4dcf90.h, labelled there
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only. The callee uses data, capacity and size at the offsets of that array
// Function4dd230, AddNavmeshInfo_4dee10, a_info, a_infos: GUESS(low)
// Adapted bodies: Function4dcf90 from reconstruction/unmapped/support/FreeFunction_4dcf90.cpp, same change, MIT
#pragma once

#include <cstdint>

#include "FreeFunction_4dcf90.h"

template <class T>
class BSTArray;

// Adds the info to the array. Returns 1 if it was added, 0 if it was there already.
std::int32_t AddNavmeshInfo_4dee10(BSTArray<BSNavmeshInfo*>** a_infos, BSNavmeshInfo* a_info);  // callee at 0x4dee10, declared only

// The merged Pathing_4daad0.h declares this function as Pathing::Function4dd230 without a result and with a pointer to a number.
// That declaration is not used: the function reads its own result, and the callee takes a pointer through the second argument.
bool Function4dd230(BSNavmeshInfo* a_info, BSTArray<BSNavmeshInfo*>** a_infos);  // compared: 0x4dd230
